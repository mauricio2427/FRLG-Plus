# Pokémon FRLG-Plus Overhauled

**FRLG-Plus Overhauled** is a visual, audio and quality-of-life overhaul of [Deokishisu's Pokémon FireRed and LeafGreen+](https://github.com/Deokishisu/FRLG-Plus), which is itself based on [pret's decompilation of Pokémon FireRed and LeafGreen](https://github.com/pret/pokefirered).

Every feature of the original FRLG-Plus is still here: the Key System, Nuzlocke mode, difficulty settings, both versions in one game and everything else listed in the [**FRLG-Plus features list**](FEATURES.md) and [**FAQ**](FAQ.md). Overhauled adds the changes below on top of it, mostly inspired by HeartGold & SoulSilver, without changing the core gameplay. Link battles and trades stay compatible with the vanilla games.

* [**Credits**](credits.md)
* [**Build instructions**](INSTALL.md)

---

## What's new in Overhauled

### Following Pokémon
* The first conscious Pokémon in your party follows you around the overworld, HGSS style, with a bobbing walk and idle animations.
* Choose which Pokémon follows you: select it in the party menu and pick **FOLLOWER** > **SET**. It keeps following you even if it is not first in your party; if it faints or leaves your party, the first conscious Pokémon follows you instead. **UNSET** goes back to the usual behavior.
* Talk to your follower to see its reactions: emotion bubbles and messages that depend on where you are and how it's feeling.
* Followers walk into and out of battle instead of being thrown out of a Poké Ball. As they walk in, your player points at them instead of throwing a ball.
* Followers use field moves themselves when they know them: they jump into the water to Surf, take off for Fly, spin away with Teleport, dig the hole for Dig, and smash rocks with Rock Smash.
* Trainers' lines of sight are never blocked by your follower. If a trainer has to walk over it to reach you, it goes back into its Poké Ball first.
* To travel alone, pick **FOLLOWER** > **RETURN** on your follower in the party menu: it goes back into its Poké Ball until you **SET** a Pokémon as your follower again.

### Outfits
* Change the player's look with the **OUTFIT BOX**, a new Key Item you get at the start of a new game. Older saves receive it automatically when they are loaded.
* Two outfits are available from the start, for both Red and Leaf/Green:
  * **Kanto Style**: the usual FireRed/LeafGreen look.
  * **Classic**: Red and Green as they looked in the original Red and Green games.
* The outfit changes the player everywhere: walking, running, cycling, surfing, diving, fishing, field moves, the VS Seeker, the battle back sprite, the trainer pic (Trainer Card, Pokédex, Hall of Fame, battle intro) and the Town Map icon.
* Open the OUTFIT BOX from the Bag, or register it to SELECT. Outfits can only be changed while on foot.
* Your outfit is only shown in your own game: link battles, trades and the Union Room keep the default look, so compatibility with the vanilla games is unaffected.
* Before you link with another game (Cable Club, Wireless Club, Union Room or the Two Island minigames), the attendant asks you to change back into your usual outfit and turn off the GB SOUNDS. Your player spins around while changing clothes, and gets the outfit and the GB SOUNDS back when leaving the link room.

### Overworld visuals
* HGSS-style tilesets for Kanto and the Sevii Islands, plus new interior tilesets and new cave tilesets for Mt. Moon and Victory Road.
* The player, NPCs and followers cast shadows on the ground. Shadows are hidden during weather that would clash with them.
* **HGSS-style location signs**: the popup shown when entering a new area changes its look depending on the place (route, town, city, water, cave, deep cave, forest and field). It also appears on the map preview screens of dungeons and forests.
* Wooden signs (Trainer Tips, cave signs, the Faraway Island sign…) open a wooden text box, like in HGSS. Other signs keep the regular sign frame.
* Several map and tile fixes (see *Bug fixes* below).

### Menus and battle interface
* **New Start Menu** with icons for each option.
* **Selectable Start Menu colors**: choose between Gray, Blue, Red, Green, Gold and Pink in *Options → More Options → Menu Color*. The Help System (L button) explains every option.
* **HGSS-style battle buttons**: the battle menu and the move list are shown as large buttons, with each move colored by its type.
* New battle backgrounds (Vanilla+ Battle Backgrounds).
* **New battle transitions**:
  * Battles against your rival (before he becomes Champion) and against Gym Leaders use a mugshot transition with their portrait, like the Elite Four and the Champion.
  * Battles against Team Rocket (grunts, admins and Giovanni outside his Gym) use a transition with the Team Rocket "R" emblem, in the style of Emerald's Team Aqua and Team Magma transitions.
  * New regular transitions that alternate randomly with the original ones: a double Poké Ball wipe (always used in double battles on land) and a DPP-style water ripple when surfing.
  * With GB Sounds on, battles on land use Game Boy-style transitions: the Gold/Silver red flash with a Poké Ball and the Red/Blue screen shrink for trainers, and the Gold/Silver tile fade for wild Pokémon.
  * Legendary Pokémon have their own transitions: Articuno, Zapdos, Moltres and Mew show a colored silhouette before the original blur or grid effect, Mewtwo uses a pulsating black hole, Raikou, Entei and Suicune use a sword slash in their colors, Latios and Latias use speed lines, and Lugia, Ho-Oh and Deoxys glow with a pulsing aura like Emerald's Kyogre, Groudon and Rayquaza (Deoxys finishing with a black hole).

### Music
* New and remastered tracks in the FireRed/LeafGreen sound style:
  * A custom **Rival battle theme** for every battle against your rival before he becomes Champion.
  * New battle themes for the **Elite Four**, **Team Rocket grunts**, **Team Rocket admins** and **Giovanni**.
  * Separate trainer and wild battle themes for the **Sevii Islands**.
  * New themes for battles against **Ho-Oh** and **Lugia**.
  * HGSS **Route 1** theme.
  * HGSS **Team Rocket encounter** theme for Team Rocket grunts and admins. Other trainers that shared FireRed's Team Rocket encounter theme keep it.
  * A remixed Route 3 theme for the sea routes (Routes 18 to 21).
  * A peaceful **Viridian Forest** theme, also used in Berry Forest and Pattern Bush.
  * A new **Victory Road** theme.
  * A peaceful **Lavender Town** theme that plays once Mr. Fuji gives you the Poké Flute.
  * Updated Route 11 theme and other MIDI updates.
* The sound engine supports songs with more tracks to fit the new arrangements.

### GB Sounds
* The **GB SOUNDS** are a new Key Item that switches the music to its original **Game Boy** versions, like the GB Sounds of HeartGold and SoulSilver. You get it at the start of a new game, and older saves receive it automatically when they are loaded.
* Use it from the Bag or register it to SELECT to turn the GB Sounds on or off. The music changes right away, and the setting is saved with your game.
* The GB songs are not recordings: they are Game Boy music data (the original songs, or demakes made in the same format), played by a Game Boy sound engine (GBS) on the GBA's own GB sound channels, so they sound like a real Game Boy game.
* **Kanto uses the Red/Blue/Yellow music**:
  * Towns and cities: Pallet Town, Viridian/Pewter/Saffron, Cerulean/Fuchsia, Vermilion, Lavender Town, Celadon and Cinnabar Island.
  * Routes: Route 2, Routes 3–10 and 16–22 (including the sea routes), Routes 11–15 and Routes 24–25, plus Cycling Road.
  * Caves and buildings: Mt. Moon and Rock Tunnel, Diglett's Cave and the Seafoam Islands, the Rocket Hideout and Cerulean Cave, the S.S. Anne, the Pokémon Tower, Silph Co. (while Team Rocket is there), the Pokémon Mansion, the Game Corner, the Safari Zone, Gyms, Pokémon Centers, and Route 23/Indigo Plateau.
  * Events: the title screen and the Gengar vs. Nidorino intro, Prof. Oak's speech at the start of a new game, Prof. Oak and his lab, your rival's appearance and exit, Surfing, the Hall of Fame room and the Hall of Fame, and the credits.
  * Jingles: healing your Pokémon, Prof. Oak's Pokédex rating, the Poké Flute, the Jigglypuff song in Pewter City and the slot machine prizes.
  * Battles: wild, trainer, Gym Leader and Champion battles, their victory themes, and the trainer encounter themes.
* **Gold/Silver/Crystal music is kept for special places**:
  * Route 1 plays the GSC Route 1 theme.
  * Viridian Forest, Berry Forest and Pattern Bush play the GSC Route 2 theme.
  * Silph Co. plays the GSC Viridian City theme once Team Rocket has left Saffron City.
  * Victory Road plays the GSC Victory Road theme.
  * Lavender Town plays the GSC Lavender Town theme once Mr. Fuji gives you the Poké Flute.
  * Sevii Islands: Lake of Rage on the routes, Azalea Town on Six Island, Violet City on Seven Island, Mt. Moon (the GSC Rock Tunnel theme) in Navel Rock, and the GSC Kanto wild and trainer battle themes.
  * The Elite Four plays the GSC Kanto Gym Leader battle theme, and Team Rocket battles (grunts, admins and Giovanni) play the GSC Team Rocket battle theme, and the grunts and admins' encounter plays the GSC Team Rocket encounter theme.
  * The legendary beasts' battle (Suicune), evolution and the jingle when it ends, catching a Pokémon and the jingle before it, and the level up, item, key item, TM and badge jingles.
  * The GSC "Show Me Around" theme plays when someone leads you somewhere, like Prof. Oak in Pallet Town or the guide in Pewter City.
  * The Battle Frontier plays Crystal's Battle Tower music: the Battle Tower theme outside, and the Battle Tower lobby theme inside the Battle Tower and the Ranking Hall.
  * The Move Deleter's jingle, and Prof. Oak's Pokémon Talk radio show on the Teachy TV menu.
* Your rival's battles play the Red/Blue/Yellow trainer battle theme, Tanoby Ruins and the Dotted Hole play the Diglett's Cave / Seafoam Islands theme, and the Sevii Pokémon Center plays the Red/Blue/Yellow Pokémon Center theme.
* **Hoenn music**: the Sevii Islands places that use Ruby/Sapphire/Emerald music play Game Boy demakes of those songs, made by the community for Gold/Silver/Crystal hacks: One Island (Dewford Town), Two Island (Fortree City), the Kindle Road (Route 113), Bond Bridge (Route 104), Cape Brink (Route 110), the Trainer Tower area (Route 119), Sevault Canyon (Route 120), Mt. Ember (Mt. Chimney), Icefall Cave (Cave of Origin), the Lost Cave (Mt. Pyre), the Faraway and Southern Islands (Abandoned Ship), the Celadon Department Store (Pokémart) and the Cable Car.
* Songs that had no Game Boy version were converted from the game's own MIDI files with a Midi2ASM-style converter: Three, Four and Five Island, Route 122, Petalburg Woods, the Trainer Tower, diving, the Gym Leader encounter, the Two Island Game Corner, Deoxys' appearance and battle, the Chansey dance in Sevault Canyon, the Battle Tower battles, the Game Freak logo, the end of Prof. Oak's speech, Mystery Gift, and the wild battles in Artisan Cave and against Latias and Latios on Southern Island. These are automatic conversions, so they are simpler than the hand-made ones.
* Battles against legendary Pokémon (also Mewtwo) play a Game Boy demake of the FRLG legendary battle theme by LuciShrimp, from the Kanto Expansion Pak. Battles against Ho-Oh, Lugia and Mew have custom GB arrangements.
* Songs without a GB version (the Union Room and link minigames, and the Trainer Card photo jingle) keep playing normally. Sound effects and cries are not affected.
* The GB Sounds only change your own game's music, and they are turned off while you link with another game (see *Outfits* above), so compatibility with the vanilla games is unaffected.
* For developers:
  * `tools/red2gbs/red2gbs.py` converts songs from [pret/pokered](https://github.com/pret/pokered) to the GBS format. With `--sfx` it also converts jingles and sound effects to the GB sound effect channels.
  * `tools/crystal2gbs/crystal2gbs.py` converts songs in the [pret/pokecrystal](https://github.com/pret/pokecrystal) format, including the demixes made for Crystal-based hacks.
  * `tools/midi2asm/midi2asm.py` turns a MIDI file into a pokecrystal song: a Python port of [Midi2ASM](https://github.com/TriteHexagon/Midi2ASM-Converter) for the GBA MIDIs. With `--once` the song plays once and stops, for jingles that do not loop.
  * `tools/gbs_preview/gbs_preview.py` renders a GB song to a .wav file to listen to it without an emulator: any song of the built ROM, or a converted song file that is not in the ROM yet (`--asm`). It also prints how long a jingle lasts.
  * `src/gbs_song_table.c` lists which songs are replaced by which GB version.

### Bug fixes
* Diving now works on Route 20 and the Bond Bridge.
* The tall grass and long grass field effects display correctly.
* Fixed the Pokédex bug, the Safari Zone maps, and tile issues on Six Island, Viridian City, Cinnabar Island and around the Master Trainers of Route 22 and Pewter City.
* Fixed forest entrance map previews.
* The follower's palette no longer changes when reading the fossil displays in the Pewter Museum, and the warp arrows keep their colors with the classic outfits.
* The follower goes back to its Poké Ball when using the healing machine in the Seven Island rematch room, like with the Pokémon Center nurse.
* Your follower now appears right after loading a save, and the FOLLOWERS setting is no longer reset by the Quest Log recap.

---

## Credits

FRLG-Plus Overhauled is directed by **Mauricio2427**, on top of the original FRLG-Plus by **Deokishisu**. It uses code, art and music from many community members: see [credits.md](credits.md) for the full list.

## See also

For other pret projects, see [pret.github.io](https://pret.github.io/).

## Discord server for pret

You can find pret on [Discord](https://discord.gg/d5dubZ3). This is not the Discord server for this hack.
