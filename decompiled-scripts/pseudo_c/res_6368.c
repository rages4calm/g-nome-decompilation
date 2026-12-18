/* G-NOME script resource #6368 (script ordinal 1495)
 * script-image virtual address (relative): 0x00087014; size 0x122 (290 bytes)
 * file offset 0x000A06C9; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    nop();
    g[2107] = 0;
    SEQUENCE_STEP(seq=g[2102], callback=0, index_var=g[2101], call_on_wrap=0, increment=0);
    SPRITE_SEND_MESSAGE(g[2097], 8);
    SEQUENCE_STEP(seq=g[2106], callback=0, index_var=g[2101], call_on_wrap=0, increment=0);
    SET_UI_VALUE(ui=g[2096], value=172);
    if (!(l[0])) goto L_08709E;
L_087088:
    nop();
    nop();
    SET_UI_TEXT(ui=g[2096], value=0, fmt=dynstr(13), formatted=0);
L_08709E:
    CONFIG_SET(0, 0);
    g[2107] = 0;
    script_6361();
    script_6325(g[2078]);
    SPRITE_SEND_MESSAGE(6403, 8);
    SPRITE_SEND_MESSAGE(g[2097], 18, 0);
