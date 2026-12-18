/* G-NOME script resource #2555 (script ordinal 871)
 * script-image virtual address (relative): 0x0004B6CE; size 0x1C4 (452 bytes)
 * file offset 0x00064D83; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[7] = 0;
    l[8] = 0;
    l[4] = ARRAY_GET(g[1856], l[1], 0);
L_04B71C:
    if (!(l[7] <= 4)) goto L_04B886;
L_04B732:
    l[5] = ARRAY_GET(g[1856], l[1], 2 + l[7]);
    l[6] = ARRAY_GET(g[1856], l[1], 2 + l[7] + 1);
    if (!(l[6])) goto L_04B86C;
L_04B7A8:
    if (!(l[2] >= l[3])) goto L_04B7D2;
L_04B7BE:
    return -1; /* VM result state+0x3e1f */
    goto L_04B86C;
L_04B7D2:
    ARRAY_SET(l[0], l[4], l[2], 0);
    ARRAY_SET(l[0], l[5], l[2], 1);
    ARRAY_SET(l[0], l[6], l[2], 2);
    (*(uint32_t*)(&l[2]))++;
    (*(uint32_t*)(&l[8]))++;
L_04B86C:
    l[7] = &l[7] + 2;
    goto L_04B71C;
L_04B886:
    return l[8]; /* VM result state+0x3e1f */
