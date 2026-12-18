/* G-NOME script resource #2331 (script ordinal 792)
 * script-image virtual address (relative): 0x00041090; size 0x238 (568 bytes)
 * file offset 0x0005A745; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = 1;
    l[3] = 0;
    l[4] = GetProperty(l[0], 59);
    l[5] = 0;
    l[6] = -1;
    l[7] = g[1868];
    if (!(l[4] == 0)) goto L_041134;
L_041128:
    return 0; /* VM result state+0x3e1f */
L_041134:
    if (!(l[2] < 41)) goto L_041264;
L_04114A:
    if (!(ARRAY_GET(2316, 0, l[2]) == -1)) goto L_041192;
L_04117A:
    l[2] = 41;
    goto L_041250;
L_041192:
    l[5] = ARRAY_GET(2316, l[4], l[2]);
    if (!(l[5] > l[3] && l[7] - ARRAY_GET(2317, l[4], l[2]) < 60)) goto L_041250;
L_041202:
    l[3] = l[5];
    l[6] = l[2];
    l[8] = ARRAY_GET(2316, 0, l[2]);
L_041250:
    (*(uint32_t*)(&l[2]))++;
    goto L_041134;
L_041264:
    if (!(l[3] < l[1])) goto L_041292;
L_04127A:
    l[6] = 0;
    goto L_0412BC;
L_041292:
    l[6] = ARRAY_GET(2316, 0, l[6]);
L_0412BC:
    return l[6]; /* VM result state+0x3e1f */
