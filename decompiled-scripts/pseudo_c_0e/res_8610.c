/* G-NOME script resource #8610 (script ordinal 80)
 * script-image virtual address (relative): 0x000C50A8; size 0x2E2 (738 bytes)
 * file offset 0x000DE75D; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SET_UI_TEXT(ui=8537, value=0, fmt="Start a Game" /* STR 0x9e1e = key4+0x1e1e */, formatted=0);
    SET_UI_TEXT(ui=8537, value=0, fmt="Start a Multi-Player Game" /* STR 0x9e2b = key4+0x1e2b */, formatted=0);
    SET_UI_TEXT(ui=8537, value=0, fmt="View HAWCs and Installations" /* STR 0x9e45 = key4+0x1e45 */, formatted=0);
    SET_UI_TEXT(ui=8537, value=0, fmt="Change Game Options" /* STR 0x9e62 = key4+0x1e62 */, formatted=0);
    SET_UI_TEXT(ui=8537, value=0, fmt="Start a New Game" /* STR 0x9e76 = key4+0x1e76 */, formatted=0);
    SET_UI_TEXT(ui=8537, value=0, fmt="Load a Saved Game" /* STR 0x9e87 = key4+0x1e87 */, formatted=0);
    SET_UI_TEXT(ui=8537, value=0, fmt="Save the Current Game" /* STR 0x9e99 = key4+0x1e99 */, formatted=0);
    SET_UI_TEXT(ui=8537, value=0, fmt="Begin at the Beginning" /* STR 0x9eaf = key4+0x1eaf */, formatted=0);
    SET_UI_TEXT(ui=8537, value=0, fmt="Play Training Missions" /* STR 0x9ec6 = key4+0x1ec6 */, formatted=0);
    SET_UI_TEXT(ui=8537, value=0, fmt="Select a Mission to Play" /* STR 0x9edd = key4+0x1edd */, formatted=0);
    SET_UI_TEXT(ui=8537, value=0, fmt="Host a New Multi-Player Game" /* STR 0x9ef6 = key4+0x1ef6 */, formatted=0);
    SET_UI_TEXT(ui=8537, value=0, fmt="Join an Existing Game" /* STR 0x9f13 = key4+0x1f13 */, formatted=0);
    SET_UI_TEXT(ui=8537, value=0, fmt="Review Vehicles" /* STR 0x9f29 = key4+0x1f29 */, formatted=0);
    SET_UI_TEXT(ui=8537, value=0, fmt="Review Structures" /* STR 0x9f39 = key4+0x1f39 */, formatted=0);
    SET_UI_TEXT(ui=8537, value=0, fmt="Review Personnel" /* STR 0x9f4b = key4+0x1f4b */, formatted=0);
    SET_UI_TEXT(ui=8537, value=0, fmt="Review Weapons" /* STR 0x9f5c = key4+0x1f5c */, formatted=0);
    SET_UI_TEXT(ui=8537, value=0, fmt="Of the Darken" /* STR 0x9f6b = key4+0x1f6b */, formatted=0);
    SET_UI_TEXT(ui=8537, value=0, fmt="Of Humans" /* STR 0x9f79 = key4+0x1f79 */, formatted=0);
    SET_UI_TEXT(ui=8537, value=0, fmt="Of the Merc" /* STR 0x9f83 = key4+0x1f83 */, formatted=0);
    SET_UI_TEXT(ui=8537, value=0, fmt="Of the Scorp" /* STR 0x9f8f = key4+0x1f8f */, formatted=0);
    SET_UI_TEXT(ui=8537, value=0, fmt="Configure Input Devices" /* STR 0x9f9c = key4+0x1f9c */, formatted=0);
    SET_UI_TEXT(ui=8537, value=0, fmt="Adjust Difficulty" /* STR 0x9fb4 = key4+0x1fb4 */, formatted=0);
    SET_UI_TEXT(ui=8537, value=0, fmt="Adjust Sound Parameters" /* STR 0x9fc6 = key4+0x1fc6 */, formatted=0);
    SET_UI_TEXT(ui=8537, value=0, fmt="Adjust Graphic Parameters" /* STR 0x9fde = key4+0x1fde */, formatted=0);
    SET_UI_TEXT(ui=8537, value=0, fmt="Change Keyboard Mapping" /* STR 0x9ff8 = key4+0x1ff8 */, formatted=0);
    SET_UI_TEXT(ui=8537, value=0, fmt="Configure Mouse" /* STR 0xa010 = key4+0x2010 */, formatted=0);
    SET_UI_TEXT(ui=8537, value=0, fmt="Configure Joystick" /* STR 0xa020 = key4+0x2020 */, formatted=0);
    SET_UI_TEXT(ui=8537, value=0, fmt="Select Network Protocol" /* STR 0xa033 = key4+0x2033 */, formatted=0);
    SET_UI_TEXT(ui=8537, value=0, fmt="Exit G-Nome" /* STR 0xa04b = key4+0x204b */, formatted=0);
    SET_UI_TEXT(ui=8537, value=0, fmt="Launch All Network Players" /* STR 0xa057 = key4+0x2057 */, formatted=0);
    SET_UI_TEXT(ui=8537, value=0, fmt="Reject Player from Game" /* STR 0xa072 = key4+0x2072 */, formatted=0);
    SET_UI_TEXT(ui=8537, value=0, fmt="Abort Game for All Players" /* STR 0xa08a = key4+0x208a */, formatted=0);
    SET_UI_TEXT(ui=8537, value=0, fmt="View Network Mission Settings" /* STR 0xa0a5 = key4+0x20a5 */, formatted=0);
    SET_UI_TEXT(ui=8537, value=0, fmt="Launch the Current Mission" /* STR 0xa0c3 = key4+0x20c3 */, formatted=0);
    SET_UI_TEXT(ui=8537, value=0, fmt="View G-Nome Credits" /* STR 0xa0de = key4+0x20de */, formatted=0);
    SET_UI_TEXT(ui=8537, value=0, fmt="Continue to Next Mission" /* STR 0xa0f2 = key4+0x20f2 */, formatted=0);
    SET_UI_TEXT(ui=8537, value=0, fmt="Network Options Complete" /* STR 0xa10b = key4+0x210b */, formatted=0);
    SET_UI_TEXT(ui=8537, value=0, fmt="Network Play not available in this version" /* STR 0xa124 = key4+0x2124 */, formatted=0);
    SET_UI_TEXT(ui=8537, value=0, fmt="Host must launch the game" /* STR 0xa14f = key4+0x214f */, formatted=0);
    SET_UI_TEXT(ui=8537, value=0, fmt="Host must reject players" /* STR 0xa169 = key4+0x2169 */, formatted=0);
    SET_UI_TEXT(ui=8537, value=0, fmt="Leave Current Network Game" /* STR 0xa182 = key4+0x2182 */, formatted=0);
