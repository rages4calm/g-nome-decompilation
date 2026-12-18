/* G-NOME script resource #7555 (script ordinal 1607)
 * script-image virtual address (relative): 0x000A50D6; size 0x9E (158 bytes)
 * file offset 0x000BE78B; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SPRITE_SEND_MESSAGE(7568, 8);
    SPRITE_SEND_MESSAGE(7593, 8);
    if (!(g[2185] >= 0)) goto L_0A5174;
L_0A512C:
    SEQUENCE_STEP(seq=g[2188], callback=0, index_var=g[2185], call_on_wrap=0, increment=0);
    SET_UI_TEXT(ui=7594, value=0, fmt=dynstr(16), formatted=0);
    SPRITE_SEND_MESSAGE(7593, 18, 0);
