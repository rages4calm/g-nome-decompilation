/* G-NOME script resource #7716 (script ordinal 1641)
 * script-image virtual address (relative): 0x000AA856; size 0x92 (146 bytes)
 * file offset 0x000C3F0B; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = 0;
L_0AA868:
    if (!(l[0] < 8)) goto L_0AA8E8;
L_0AA87E:
    SEQUENCE_STEP(seq=7788, callback=7453, index_var=l[0], call_on_wrap=1, increment=0);
    SPRITE_SEND_MESSAGE(g[2236], 8);
    SEQUENCE_STEP(seq=7789, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
    SET_UI_TEXT(ui=g[2237], value=0, fmt=conststr(0x43 @+0x43, unresolved), formatted=0);
    (*(uint32_t*)(&l[0]))++;
    goto L_0AA868;
