/* G-NOME script resource #8234 (script ordinal 1751)
 * script-image virtual address (relative): 0x000BDFF2; size 0x1D6 (470 bytes)
 * file offset 0x000D76A7; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = g[5006];
    l[1] = 0;
L_0BE016:
    if (!(l[1] < 8 && l[1] <= g[2428])) goto L_0BE1C8;
L_0BE03E:
    l[2] = ARRAY_GET(8260, l[1], 0);
    l[3] = ARRAY_GET(8260, l[1], 1);
    l[4] = ARRAY_GET(8260, l[1], 2);
    l[5] = ARRAY_GET(8260, l[1], 3);
    l[6] = ARRAY_GET(8260, l[1], 4);
    l[7] = ARRAY_GET(8260, l[1], 5);
    if (!(l[0] >= l[5] && l[0] <= l[7])) goto L_0BE1B4;
L_0BE162:
    SPRITE_SEND_MESSAGE(8246, 12, l[2], l[3], 0);
    SPRITE_SEND_MESSAGE(8246, 18, 0);
L_0BE1B4:
    (*(uint32_t*)(&l[1]))++;
    goto L_0BE016;
