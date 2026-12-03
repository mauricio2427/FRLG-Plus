#!/usr/bin/env python3
"""
Adapta un MIDI exportado con VGMTrans desde HeartGold/SoulSilver (SSEQ)
para que mid2agb lo convierta bien usando voicegroup193.

Qué hace:
  * Recorta la canción a una sola pasada (VGMTrans exporta el loop dos veces)
    y añade los marcadores de loop "[" y "]" en la pista conductora.
  * Remapea los programas del banco de HGSS a instrumentos de voicegroup193
    (orden General MIDI; el programa 0 es el kit de batería de voicegroup192).
  * Combina volumen (CC7) y expresión (CC11) en CC7, porque mid2agb ignora CC11.
  * Convierte el RPN de rango de pitch bend en CC20 (BENDR de mid2agb).
  * Elimina sysex y metadatos que mid2agb no usa.
  * Puede fusionar pistas para no pasar del límite de 12 pistas del BGM.
  * Escala todos los volúmenes por igual para que la pista más fuerte llegue a 127.

Uso:
    python sound/hgss/adapt_hgss_midi.py ho_oh  ENTRADA.mid  SALIDA.mid
    python sound/hgss/adapt_hgss_midi.py lugia  ENTRADA.mid  SALIDA.mid
    python sound/hgss/adapt_hgss_midi.py route1 ENTRADA.mid  SALIDA.mid

Requiere: pip install mido

Para cambiar un instrumento, edita la tabla "programs" de la canción en SONGS.
La clave es el número de programa del banco de HGSS; el comentario dice qué
instrumento es en HGSS (sacado de voicegroup229 "HGSS main" de pokeemerald-rogue).
  * Un número        -> programa de voicegroup193, mismas notas.
  * (prog, n)        -> programa de voicegroup193, todas las notas pasan a la nota n.
  * (prog, {a: b})   -> programa de voicegroup193, la nota a pasa a b
                        (b = None la elimina; las notas que no aparecen se quedan igual).
"""

import sys
import mido

# --------------------------------------------------------------------------
# Kits de percusión
# --------------------------------------------------------------------------
# El kit de batería de HGSS ya usa notas tipo General MIDI, igual que el de
# voicegroup192 (programa 0 de voicegroup193). Solo hay que mover las notas
# que no existen o suenan distinto en nuestro kit.
HGSS_DRUMS_TO_192 = {
    31: 57,   # platillo invertido  -> crash
    50: 49,   # crash               -> crash
    51: 57,   # crash (en 192 el 51 es pandereta)
    53: 54,   # ride                -> ride bell
    58: 59,   # crash               -> crash de orquesta
    64: 63,   # congas (en 192 64-66 son triángulos)
    65: 63,
    66: 62,
}

# Kit de taiko de HGSS: 48-59 tambor grave, 60-71 medio, 72 agudo.
# Se toca con el taiko de voicegroup193 (116) a tres alturas fijas.
HGSS_TAIKO_TO_116 = {n: (45 if n < 60 else 52 if n < 72 else 57) for n in range(0, 128)}

# --------------------------------------------------------------------------
# Configuración por canción
# --------------------------------------------------------------------------
# Programas de voicegroup193 usados (orden General MIDI):
#   0 kit batería   1 piano          4 piano eléctrico  9 glockenspiel  10 caja de música
#   13 xilófono     14 campanas      16/17 órgano       21 acordeón     25 guitarra acústica
#   30 guitarra distorsionada        32 contrabajo      36 bajo slap    38 bajo sintético
#   42 chelo (cuerdas)  45 pizzicato 46 arpa            47 timbales     48 cuerdas
#   56 trompeta     57 trombón       60 trompa solista  61 trompas      68 oboe
#   70 fagot        71 clarinete     73 flauta          106 shamisen*   107 koto*
#   113 cascabeles  115 hyoshigi     116 taiko          122 burbujas
#   (*) aproximados: no hay shamisen ni koto reales en voicegroup193.
SONGS = {
    "ho_oh": {
        "loop_start": 2460,
        "loop_end": 12444,
        # Pistas de salida: cada una es una lista de pistas del MIDI original.
        # La 0 del original lleva el tempo y también notas, así que se trata
        # como una pista más. Se fusionan 9+10+13 (percusión) para quedar en 12.
        "tracks": [[0], [1], [2], [3], [4], [5], [6], [7], [8], [9, 10, 13], [11], [12]],
        "programs": {
            0: 1,      # piano
            4: 4,      # piano eléctrico (rhodes)
            8: 14,     # campanas tubulares
            9: 9,      # glockenspiel
            10: 10,    # caja de música
            11: 16,    # órgano drawbar
            12: 17,    # órgano de jazz
            13: 21,    # acordeón (sin notas)
            15: 25,    # guitarra acústica
            16: 30,    # guitarra distorsionada
            21: 36,    # bajo slap
            22: 38,    # bajo sintético
            23: 48,    # cuerdas
            25: 42,    # chelo
            27: 46,    # arpa
            28: 47,    # timbales
            33: 68,    # oboe
            34: 71,    # clarinete
            36: 70,    # fagot
            39: (0, HGSS_DRUMS_TO_192),   # batería
            40: (116, HGSS_TAIKO_TO_116), # kit de taiko
            42: 107,   # koto
            60: (0, 39),   # palmas de Ho-Oh     -> palmada del kit
            61: 106,   # shamisen
            62: 47,    # timbales (DPPt)
            63: 115,   # hyoshigi
            66: (0, 69),   # kodaiko (sin notas)
            67: (0, 69),   # tsuzumi             -> kotsuzumi del kit
            68: (0, 67),   # cascabeles          -> cascabel del kit
        },
    },
    "lugia": {
        "loop_start": 3024,
        "loop_end": 10704,
        "tracks": [[i] for i in range(12)],
        "programs": {
            0: 1,      # piano (glissando)
            7: 13,     # xilófono
            8: 14,     # campanas tubulares
            9: 9,      # glockenspiel
            19: 32,    # contrabajo
            23: 48,    # cuerdas
            25: 42,    # chelo
            26: 45,    # pizzicato
            27: 46,    # arpa
            28: 47,    # timbales
            29: 56,    # trompetas
            30: 57,    # trombones
            31: 60,    # trompa solista
            32: 61,    # trompas
            33: 68,    # oboe
            34: 71,    # clarinete
            35: 73,    # flauta
            39: (0, HGSS_DRUMS_TO_192),   # batería
            47: 122,   # burbujas (efecto)
            61: 47,    # timbales (DPPt)
            65: 61,    # golpe de orquesta   -> trompas (no hay orchestra hit)
        },
    },
    # Ruta 1 de HGSS. Fuente: mus_hg_route1.mid de Pokémon HnS / pokeemerald-rogue
    # (ya viene en una sola pasada con loop; usa la numeración de voicegroup229).
    "route1": {
        "loop_start": 15840,
        "loop_end": 61920,
        # La pista 0 solo lleva tempo y marcadores; las notas están en 1-11.
        "tracks": [[i] for i in range(1, 12)],
        "programs": {
            6: 12,     # marimba
            32: 61,    # trompas
            33: 68,    # oboe
            34: 71,    # clarinete
            35: 73,    # flauta
            39: (0, {54: 55}),  # batería: pandereta (54 en HGSS, 55 en voicegroup192)
        },
    },
}

STATE_CCS = (7, 10, 20, 1)

# 510 BPM es el tempo más rápido que admite el motor de sonido (TEMPO 255).
MIN_TEMPO_US = int(round(60_000_000 / 510))


def eff_volume(vol, expr):
    return vol * expr / 127.0


def process_source(track, cfg):
    """Devuelve (eventos, info) de una pista de origen, ya recortada y remapeada.

    eventos: lista de (tick, kind, data). kind in: 'prog', 'cc', 'bend', 'on', 'off'.
    El volumen se guarda sin escalar ('vol' en coma flotante) para escalarlo después.
    """
    LS, LE = cfg["loop_start"], cfg["loop_end"]
    progmap = cfg["programs"]
    out = []
    state = {"prog": None, "vol": 100.0, "expr": 127.0, "pan": 64, "bendr": 2, "mod": 0, "bend": 0}
    rpn = [127, 127]
    open_notes = {}  # nota original -> nota de salida
    note_map = None
    state_dumped = False
    unknown = set()

    def mapped_prog(p):
        nonlocal note_map
        m = progmap.get(p)
        if m is None:
            unknown.add(p)
            note_map = None
            return 0 if p is None else p
        if isinstance(m, tuple):
            note_map = m[1]
            return m[0]
        note_map = None
        return m

    def map_note(n):
        if note_map is None:
            return n
        if isinstance(note_map, int):
            return note_map
        return note_map.get(n, n)

    def dump_state(t):
        if state["prog"] is not None:
            out.append((t, "prog", mapped_prog(state["prog"])))
        out.append((t, "vol", eff_volume(state["vol"], state["expr"])))
        out.append((t, "cc", (10, state["pan"])))
        out.append((t, "cc", (20, state["bendr"])))
        out.append((t, "cc", (1, state["mod"])))
        out.append((t, "bend", state["bend"]))

    abs_t = 0
    for msg in track:
        abs_t += msg.time
        if abs_t >= LS and not state_dumped:
            dump_state(LS)
            state_dumped = True
        if abs_t >= LE:
            break  # las notas abiertas se cierran en LE más abajo
        if msg.is_meta or msg.type == "sysex":
            continue
        t = abs_t
        if msg.type == "program_change":
            state["prog"] = msg.program
            out.append((t, "prog", mapped_prog(msg.program)))
        elif msg.type == "control_change":
            c, v = msg.control, msg.value
            if c == 7:
                state["vol"] = v
                out.append((t, "vol", eff_volume(state["vol"], state["expr"])))
            elif c == 11:
                state["expr"] = v
                out.append((t, "vol", eff_volume(state["vol"], state["expr"])))
            elif c == 10:
                state["pan"] = v
                out.append((t, "cc", (10, v)))
            elif c == 1:
                state["mod"] = v
                out.append((t, "cc", (1, v)))
            elif c == 101:
                rpn[0] = v
            elif c == 100:
                rpn[1] = v
            elif c == 6 and rpn == [0, 0]:
                state["bendr"] = v
                out.append((t, "cc", (20, v)))
        elif msg.type == "pitchwheel":
            state["bend"] = msg.pitch
            out.append((t, "bend", msg.pitch))
        elif msg.type == "note_on" and msg.velocity > 0:
            note = map_note(msg.note)
            if note is None:
                continue
            if note in open_notes.values():  # misma nota aún sonando: ciérrala
                for k in [k for k, v in open_notes.items() if v == note]:
                    del open_notes[k]
                out.append((t, "off", note))
            if msg.note in open_notes:
                out.append((t, "off", open_notes.pop(msg.note)))
            open_notes[msg.note] = note
            out.append((t, "on", (note, msg.velocity)))
        elif msg.type in ("note_off", "note_on"):
            # note_off se empareja por la nota original (la de salida puede estar remapeada).
            if msg.note in open_notes:
                out.append((t, "off", open_notes.pop(msg.note)))

    if not state_dumped:
        dump_state(LS)
    # Cerrar notas que siguen sonando al final del loop.
    for n in list(open_notes.values()):
        out.append((LE, "off", n))
    open_notes.clear()
    return out, unknown


def build(song, inp, outp):
    cfg = SONGS[song]
    LS, LE = cfg["loop_start"], cfg["loop_end"]
    src = mido.MidiFile(inp)
    tpb = src.ticks_per_beat

    # Pista conductora: tempos (de todas las pistas) + marcadores de loop.
    tempos = []
    for tr in src.tracks:
        a = 0
        for msg in tr:
            a += msg.time
            if msg.type == "set_tempo" and a < LE:
                # El motor de la GBA guarda el tempo como BPM/2 en un byte:
                # el máximo es 510 BPM. Más que eso se desborda a 0 y la
                # canción se congela, así que se limita.
                tempos.append((a, max(msg.tempo, MIN_TEMPO_US)))
    tempos.sort()
    # Asegurar el tempo vigente en el inicio del loop.
    cur = None
    for a, tp in tempos:
        if a <= LS:
            cur = tp
    if cur is not None:
        tempos.append((LS, cur))
    tempos.sort()

    outputs = []
    all_unknown = set()
    for group in cfg["tracks"]:
        evs = []
        for k, ti in enumerate(group):
            e, unk = process_source(src.tracks[ti], cfg)
            all_unknown |= unk
            evs.append(e)
        outputs.append((group, evs))

    # Escala global de volumen: la pista más fuerte llega a 127.
    max_vol = 1.0
    for group, evs in outputs:
        for e in evs:
            for t, kind, data in e:
                if kind == "vol":
                    max_vol = max(max_vol, data)
    scale = 127.0 / max_vol

    mid = mido.MidiFile(type=1, ticks_per_beat=tpb)
    cond = mido.MidiTrack()
    mid.tracks.append(cond)
    cond_ev = [(0, mido.MetaMessage("time_signature", numerator=4, denominator=4, time=0))]
    for a, tp in tempos:
        cond_ev.append((a, mido.MetaMessage("set_tempo", tempo=tp, time=0)))
    cond_ev.append((LS, mido.MetaMessage("marker", text="[", time=0)))
    cond_ev.append((LE, mido.MetaMessage("marker", text="]", time=0)))
    cond_ev.sort(key=lambda x: x[0])
    write_track(cond, cond_ev)
    cond.append(mido.MetaMessage("end_of_track", time=0))

    stats = []
    pan_dropped = 0
    for idx, (group, evs) in enumerate(outputs):
        ch = idx if idx < 9 else idx + 1  # saltar el canal 10 (índice 9) por costumbre GM
        ch = min(ch, 15)
        merged = len(group) > 1
        final = []
        if not merged:
            for t, kind, data in evs[0]:
                final.append(to_msg(t, kind, data, ch, scale))
        else:
            # Volumen fijo de pista; el volumen de cada origen se "hornea" en la velocidad.
            track_vol = 0.0
            for e in evs:
                for t, kind, data in e:
                    if kind == "vol":
                        track_vol = max(track_vol, data)
            track_vol = max(track_vol, 1.0)
            final.append((0, 1, mido.Message("control_change", channel=ch, control=7,
                                             value=clamp(round(track_vol * scale)), time=0)))
            final.append((0, 1, mido.Message("control_change", channel=ch, control=10, value=64, time=0)))
            final.append((0, 1, mido.Message("control_change", channel=ch, control=20, value=12, time=0)))
            notes = []
            for e in evs:
                vol = 127.0
                prog = 0
                for t, kind, data in e:
                    if kind == "vol":
                        vol = data
                    elif kind == "prog":
                        prog = data
                    elif kind == "on":
                        v = clamp(round(data[1] * vol / track_vol))
                        notes.append((t, "on", data[0], max(v, 1), prog))
                    elif kind == "off":
                        notes.append((t, "off", data, 0, prog))
            notes.sort(key=lambda x: (x[0], 0 if x[1] == "off" else 1))
            cur_prog = None
            open_cnt = {}
            for t, kind, note, vel, prog in notes:
                if kind == "on":
                    if prog != cur_prog:
                        final.append((t, 1, mido.Message("program_change", channel=ch, program=prog, time=0)))
                        cur_prog = prog
                    if open_cnt.get(note):
                        final.append((t, 0, mido.Message("note_off", channel=ch, note=note, velocity=0, time=0)))
                        open_cnt[note] -= 1
                    final.append((t, 2, mido.Message("note_on", channel=ch, note=note, velocity=vel, time=0)))
                    open_cnt[note] = open_cnt.get(note, 0) + 1
                else:
                    if open_cnt.get(note):
                        final.append((t, 0, mido.Message("note_off", channel=ch, note=note, velocity=0, time=0)))
                        open_cnt[note] -= 1
            # Asegurar el programa correcto al inicio del loop.
            prog_at_ls = None
            for t, kind, note, vel, prog in notes:
                if kind == "on" and t >= LS:
                    prog_at_ls = prog
                    break
            if prog_at_ls is not None:
                final.append((LS, 1, mido.Message("program_change", channel=ch, program=prog_at_ls, time=0)))
        final = [f for f in final if f is not None]
        final.sort(key=lambda x: (x[0], x[1]))
        final = drop_redundant(final)
        if FILTER_PAN_JUMPS:
            final, dropped = filter_pan_jumps(final, tempos, tpb)
            pan_dropped += dropped
        tr = mido.MidiTrack()
        tr.append(mido.MetaMessage("track_name", name="HGSS " + "+".join("T%d" % g for g in group), time=0))
        write_track(tr, [(t, m) for t, _, m in final])
        tr.append(mido.MetaMessage("end_of_track", time=0))
        mid.tracks.append(tr)
        stats.append((group, sum(1 for _, _, m in final if m.type == "note_on")))

    mid.save(outp)
    if FILTER_PAN_JUMPS:
        print("Saltos de paneo eliminados (caían sobre notas sonando): %d" % pan_dropped)
    return stats, all_unknown, scale


def clamp(v):
    return max(0, min(127, int(v)))


def to_msg(t, kind, data, ch, scale):
    if kind == "prog":
        return (t, 1, mido.Message("program_change", channel=ch, program=data, time=0))
    if kind == "vol":
        return (t, 1, mido.Message("control_change", channel=ch, control=7, value=clamp(round(data * scale)), time=0))
    if kind == "cc":
        return (t, 1, mido.Message("control_change", channel=ch, control=data[0], value=clamp(data[1]), time=0))
    if kind == "bend":
        return (t, 1, mido.Message("pitchwheel", channel=ch, pitch=data, time=0))
    if kind == "on":
        return (t, 2, mido.Message("note_on", channel=ch, note=data[0], velocity=data[1], time=0))
    if kind == "off":
        return (t, 0, mido.Message("note_off", channel=ch, note=data, velocity=0, time=0))


# Filtro de saltos de paneo: desactivado porque el resultado sonaba mejor con el
# paneo original de HGSS (con algún clic). Pon True para activarlo.
FILTER_PAN_JUMPS = False
# Un salto de paneo mayor que esto, con notas sonando, produce un clic audible.
PAN_JUMP_LIMIT = 16
# Tiempo que se considera que una nota sigue sonando tras empezar (cola del sample).
PAN_TAIL_SECONDS = 0.4


def filter_pan_jumps(final, tempos, tpb):
    """Quita los saltos bruscos de paneo que caen mientras la pista tiene notas sonando.

    HGSS alterna muchos golpes de percusión entre izquierda y derecha. La DS suaviza
    esos cambios, pero en la GBA el paneo de la pista se aplica de golpe a todas sus
    notas, incluida la cola del golpe anterior, y eso suena como un clic/crackle.
    Los cambios pequeños (barridos graduales) y los que ocurren en silencio se mantienen.
    """
    def sec(tick):
        s = 0.0
        last = 0
        tp = 500000
        for a, t in tempos:
            if a >= tick:
                break
            s += (a - last) * tp / tpb / 1e6
            last = a
            tp = t
        return s + (tick - last) * tp / tpb / 1e6

    out = []
    held = set()
    last_on = -1e9
    pan = 64
    dropped = 0
    for t, pri, m in final:
        if m.type == "note_on" and m.velocity > 0:
            held.add(m.note)
            last_on = sec(t)
        elif m.type in ("note_off", "note_on"):
            held.discard(m.note)
        elif m.type == "control_change" and m.control == 10:
            sounding = held or (sec(t) - last_on) < PAN_TAIL_SECONDS
            if sounding and abs(m.value - pan) >= PAN_JUMP_LIMIT:
                dropped += 1
                continue
            pan = m.value
        out.append((t, pri, m))
    return out, dropped


def drop_redundant(final):
    """Quita cambios de programa/CC/bend que repiten el valor vigente,
    excepto los que caen justo en el inicio del loop (los necesitamos ahí)."""
    out = []
    last = {}
    for t, pri, m in final:
        key = None
        if m.type == "program_change":
            key, val = "prog", m.program
        elif m.type == "control_change":
            key, val = ("cc", m.control), m.value
        elif m.type == "pitchwheel":
            key, val = "bend", m.pitch
        if key is not None:
            if last.get(key) == val and not getattr(drop_redundant, "keep_at", None) == t:
                continue
            last[key] = val
        out.append((t, pri, m))
    return out


def write_track(track, timed):
    prev = 0
    for t, m in timed:
        track.append(m.copy(time=t - prev))
        prev = t


def polyphony_report(path):
    mid = mido.MidiFile(path)
    ev = []
    for tr in mid.tracks:
        a = 0
        for m in tr:
            a += m.time
            if m.type == "note_on" and m.velocity > 0:
                ev.append((a, 1))
            elif m.type in ("note_off", "note_on"):
                ev.append((a, -1))
    ev.sort(key=lambda x: (x[0], x[1]))
    cur = peak = 0
    over = 0
    last_t = 0
    for t, d in ev:
        if cur > 12:
            over += t - last_t
        last_t = t
        cur += d
        peak = max(peak, cur)
    total = max(t for t, _ in ev)
    return peak, 100.0 * over / total


def main():
    if len(sys.argv) != 4 or sys.argv[1] not in SONGS:
        print(__doc__)
        sys.exit(1)
    song, inp, outp = sys.argv[1:]
    cfg = SONGS[song]
    # Marcar el tick del loop para no borrar el estado que se reemite ahí.
    drop_redundant.keep_at = cfg["loop_start"]
    stats, unknown, scale = build(song, inp, outp)
    print("Escrito:", outp)
    print("Escala de volumen: x%.2f" % scale)
    for group, n in stats:
        print("  pista HGSS %-10s -> %4d notas" % ("+".join(map(str, group)), n))
    if unknown:
        print("AVISO: programas sin mapear (se dejaron igual):", sorted(p for p in unknown if p is not None))
    peak, over = polyphony_report(outp)
    print("Polifonía máxima: %d notas simultáneas (%.1f%% del tiempo por encima de 12)" % (peak, over))


if __name__ == "__main__":
    main()
