# Pokémon FRLG-Plus Overhauled

**FRLG-Plus Overhauled** is a visual, audio and quality-of-life overhaul of [Deokishisu's Pokémon FireRed and LeafGreen+](https://github.com/Deokishisu/FRLG-Plus), which is itself based on [pret's decompilation of Pokémon FireRed and LeafGreen](https://github.com/pret/pokefirered).

Every feature of the original FRLG-Plus is still here: the Key System, Nuzlocke mode, difficulty settings, both versions in one game and everything else listed in the [**FRLG-Plus features list**](FEATURES.md) and [**FAQ**](FAQ.md). Overhauled adds the changes below on top of it, mostly inspired by HeartGold & SoulSilver, without changing the core gameplay. Link battles and trades stay compatible with the vanilla games.

* [**Credits**](credits.md)
* [**Build instructions**](INSTALL.md)

---

## What's new in Overhauled

### Following Pokémon
* The first conscious Pokémon in your party follows you around the overworld, HGSS style, with a bobbing walk and idle animations.
* Talk to your follower to see its reactions: emotion bubbles and messages that depend on where you are and how it's feeling.
* Followers walk into and out of battle instead of being thrown out of a Poké Ball.
* Followers use field moves themselves when they know them: they jump into the water to Surf, take off for Fly, spin away with Teleport, dig the hole for Dig, and smash rocks with Rock Smash.
* Trainers' lines of sight are never blocked by your follower. If a trainer has to walk over it to reach you, it goes back into its Poké Ball first.
* Followers can be turned on or off in the **Key System Settings** (FOLLOWERS).

### Outfits
* Change the player's look with the **OUTFIT BOX**, a new Key Item you get at the start of a new game. Older saves receive it automatically when they are loaded.
* Two outfits are available from the start, for both Red and Leaf/Green:
  * **Kanto Style**: the usual FireRed/LeafGreen look.
  * **Classic**: Red and Green as they looked in the original Red and Green games.
* The outfit changes the player everywhere: walking, running, cycling, surfing, diving, fishing, field moves, the VS Seeker, the battle back sprite, the trainer pic (Trainer Card, Pokédex, Hall of Fame, battle intro) and the Town Map icon.
* Open the OUTFIT BOX from the Bag, or register it to SELECT. Outfits can only be changed while on foot.
* Your outfit is only shown in your own game: link battles, trades and the Union Room keep the default look, so compatibility with the vanilla games is unaffected.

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

### Music
* New and remastered tracks in the FireRed/LeafGreen sound style:
  * A custom **Rival battle theme** for every battle against your rival before he becomes Champion.
  * New battle themes for the **Elite Four**, **Team Rocket grunts**, **Team Rocket admins** and **Giovanni**.
  * Separate trainer and wild battle themes for the **Sevii Islands**.
  * New themes for battles against **Ho-Oh** and **Lugia**.
  * HGSS **Route 1** theme.
  * A remixed Route 3 theme for the sea routes (Routes 18 to 21).
  * A peaceful **Viridian Forest** theme, also used in Berry Forest and Pattern Bush.
  * A new **Victory Road** theme.
  * A peaceful **Lavender Town** theme that plays once Mr. Fuji gives you the Poké Flute.
  * Updated Route 11 theme and other MIDI updates.
* The sound engine supports songs with more tracks to fit the new arrangements.

### Bug fixes
* Diving now works on Route 20 and the Bond Bridge.
* The tall grass and long grass field effects display correctly.
* Fixed the Pokédex bug, the Safari Zone maps, and tile issues on Six Island, Viridian City, Cinnabar Island and around the Master Trainers of Route 22 and Pewter City.
* Fixed forest entrance map previews.
* Your follower now appears right after loading a save, and the FOLLOWERS setting is no longer reset by the Quest Log recap.

---

## Credits

FRLG-Plus Overhauled is directed by **Mauricio2427**, on top of the original FRLG-Plus by **Deokishisu**. It uses code, art and music from many community members: see [credits.md](credits.md) for the full list.

## See also

For other pret projects, see [pret.github.io](https://pret.github.io/).

## Discord server for pret

You can find pret on [Discord](https://discord.gg/d5dubZ3). This is not the Discord server for this hack.
