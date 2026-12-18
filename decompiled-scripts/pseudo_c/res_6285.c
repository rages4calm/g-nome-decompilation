/* G-NOME script resource #6285 (script ordinal 1439)
 * script-image virtual address (relative): 0x00081EDC; size 0x1C4 (452 bytes)
 * file offset 0x0009B591; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = g[5006];
    l[1] = 0;
L_081F00:
    if (!(l[1] < 8)) goto L_0820A0;
L_081F16:
    l[2] = ARRAY_GET(6322, l[1], 0);
    l[3] = ARRAY_GET(6322, l[1], 1);
    l[4] = ARRAY_GET(6322, l[1], 2);
    l[5] = ARRAY_GET(6322, l[1], 3);
    l[6] = ARRAY_GET(6322, l[1], 4);
    l[7] = ARRAY_GET(6322, l[1], 5);
    if (!(l[0] >= l[5] && l[0] <= l[7])) goto L_08208C;
L_08203A:
    SPRITE_SEND_MESSAGE(6305, 12, l[2], l[3], 0);
    SPRITE_SEND_MESSAGE(6305, 18, 0);
L_08208C:
    (*(uint32_t*)(&l[1]))++;
    goto L_081F00;
