/* G-NOME script resource #1897 (script ordinal 409)
 * script-image virtual address (relative): 0x0002153E; size 0xAE (174 bytes)
 * file offset 0x0003ABF3; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(*(uint32_t*)(l[1]))) goto L_0215EC;
L_021550:
    SPRITE_SEND_MESSAGE(l[0], 8);
    CALL_A5F0(l[0], 0, 0, array=[0, 0, 0, 0]);
    *(uint32_t*)(l[1]) = 0;
    GET_SPRITE_BOUNDS(l[0], dest=[l[3], l[4], l[5], l[6]]);
    if (!(g[1800] == l[2])) goto L_0215EC;
L_0215D6:
    script_1905();
