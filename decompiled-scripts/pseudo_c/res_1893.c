/* G-NOME script resource #1893 (script ordinal 405)
 * script-image virtual address (relative): 0x00021336; size 0xE2 (226 bytes)
 * file offset 0x0003A9EB; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(*(uint32_t*)(l[1])))) goto L_021418;
L_021348:
    SPRITE_SEND_MESSAGE(l[0], 12, l[2], l[3], 0);
    SPRITE_SEND_MESSAGE(l[0], 18, 0);
    CALL_A5F0(l[0], 0, 0, array=[0, 0, 0, 0]);
    *(uint32_t*)(l[1]) = 1;
    GET_SPRITE_BOUNDS(l[0], dest=[l[6], l[7], l[8], l[9]]);
    CALL_B9D8(array=[l[6], l[7], l[8], l[9]], l[4], 0, l[5], 0);
