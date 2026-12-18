/* G-NOME script resource #2332 (script ordinal 793)
 * script-image virtual address (relative): 0x000412C8; size 0x170 (368 bytes)
 * file offset 0x0005A97D; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = 1;
    l[3] = GetProperty(l[0], 59);
    l[4] = 0;
    l[5] = -1;
    l[6] = g[1868];
    if (!(l[3] == 0)) goto L_04135A;
L_04134E:
    return 0; /* VM result state+0x3e1f */
L_04135A:
    if (!(l[2] < 41)) goto L_04142C;
L_041370:
    if (!(ARRAY_GET(2316, 0, l[2]) == -1)) goto L_0413B8;
L_0413A0:
    l[2] = 41;
    goto L_041418;
L_0413B8:
    if (!(l[6] - ARRAY_GET(2317, l[3], l[2]) < l[1])) goto L_041418;
L_0413EC:
    l[4] = &l[4] + ARRAY_GET(2316, l[3], l[2]);
L_041418:
    (*(uint32_t*)(&l[2]))++;
    goto L_04135A;
L_04142C:
    return l[4]; /* VM result state+0x3e1f */
