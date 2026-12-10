# Traducciones

Cada idioma se compila como una ROM aparte, igual que las versiones oficiales.
La ROM inglesa no contiene nada de la traducción y viceversa.

```sh
make                          # pokefirered.gba     (inglés, BPRE)
make GAME_LANGUAGE=SPANISH    # pokefirered_es.gba  (español latino, BPRS)
```

Cada idioma usa su propia carpeta de build (`build/firered_es`).

## Dónde va cada texto

| Texto | Archivo en inglés | Traducción |
|---|---|---|
| Diálogos de mapas y `data/text` | `data/maps/X/text.inc` | `data/maps/X/text.es.inc` (mismas etiquetas) |
| Cadenas `_("...")` en C | `src/**/*.c`, `*.h` | `lang/es/strings.po` |

### Diálogos (`.inc`)

- Un `text.es.inc` debe tener **todas** las etiquetas del `text.inc` original.
  Las que faltan por traducir llevan el texto inglés y un comentario `@ TODO: sin traducir`.
- Después de crear o borrar un `.es.inc`, ejecuta:
  `python3 tools/lang/sync_asm_includes.py`
  Envuelve el `.include` correspondiente de `data/*.s` en un `.ifdef SPANISH`.
- Si cambias un texto en inglés, revisa también su `.es.inc`.

### Cadenas de C (`strings.po`)

- `msgid` es el texto inglés **tal como está en el código** (con `\n`, `\p`, `{PLAYER}`...).
  `msgstr` es la traducción, con la misma sintaxis. Si `msgstr` está vacío se usa el inglés.
- Para que un mismo texto inglés se traduzca distinto en un archivo concreto,
  añade una entrada con `msgctxt "src/archivo.c"`.
- Tras añadir o cambiar textos en el código: `python3 tools/lang/update_po.py`
  (añade las cadenas nuevas, conserva las traducciones y mueve las que ya no
  existen a `lang/es/obsolete.po`).
- Los nombres tienen los mismos límites que en inglés (Pokémon 10, objetos 13,
  movimientos 12...). Si una traducción no cabe, el compilador da error.

## Importar desde el parche LATAM

`tools/lang/extract_latam.py` importa textos de "Pokémon Rojo Fuego (LATAM Spanish)"
v4.0 de Shinichi999 (romhacking.net, traducción #6311). Se necesitan la ROM inglesa
(USA v1.0), la ROM española oficial y el `.ips`:

```sh
python3 tools/lang/extract_latam.py --en EN.gba --es-base ES.gba --ips LATAM.ips --stats
python3 tools/lang/extract_latam.py ... --names                 # nombres y descripciones -> strings.po
python3 tools/lang/extract_latam.py ... --code                  # combate, menús y demás cadenas de C -> strings.po
python3 tools/lang/extract_latam.py ... --maps PalletTown,ViridianCity
python3 tools/lang/sync_asm_includes.py
```

Solo se importan los textos que el hack no ha cambiado respecto al juego original.
`--code` empareja cada referencia a texto del código inglés con la misma referencia
en el código latino; nunca sobrescribe un `msgstr` que ya tenga traducción.
El resto queda como `@ TODO` o con `msgstr` vacío.
