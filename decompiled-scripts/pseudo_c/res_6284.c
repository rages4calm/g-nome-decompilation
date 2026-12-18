/* G-NOME script resource #6284 (script ordinal 1438)
 * script-image virtual address (relative): 0x00081D06; size 0x1D6 (470 bytes)
 * file offset 0x0009B3BB; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = g[5006];
    l[1] = 0;
    if (!(!(g[2094]))) goto L_081EDC;
L_081D3C:
    if (!(l[1] < 8)) goto L_081EDC;
L_081D52:
    l[2] = ARRAY_GET(6322, l[1], 0);
    l[3] = ARRAY_GET(6322, l[1], 1);
    l[4] = ARRAY_GET(6322, l[1], 2);
    l[5] = ARRAY_GET(6322, l[1], 3);
    l[6] = ARRAY_GET(6322, l[1], 4);
    l[7] = ARRAY_GET(6322, l[1], 5);
    if (!(l[0] >= l[5] && l[0] <= l[7])) goto L_081EC8;
L_081E76:
    SPRITE_SEND_MESSAGE(6303, 12, l[2], l[3], 0);
    SPRITE_SEND_MESSAGE(6303, 18, 0);
L_081EC8:
    (*(uint32_t*)(&l[1]))++;
    goto L_081D3C;
