/* G-NOME script resource #7546 (script ordinal 1598)
 * script-image virtual address (relative): 0x000A3B6E; size 0x78 (120 bytes)
 * file offset 0x000BD223; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[2190])) goto L_0A3B80;
L_0A3B7E:
    return; /* halt */
L_0A3B80:
    g[1986] = (g[1986] + 1) % 11;
    SEQUENCE_STEP(seq=7590, callback=0, index_var=g[1986], call_on_wrap=0, increment=0);
    SET_UI_TEXT(ui=7592, value=0, fmt=dynstr(16), formatted=0);
    SPRITE_SEND_MESSAGE(7591, 18, 0);
