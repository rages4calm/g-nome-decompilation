/* G-NOME script resource #5 (script ordinal 5)
 * script-image virtual address (relative): 0x0000126A; size 0x138 (312 bytes)
 * file offset 0x0001A91F; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = 0;
L_00127C:
    if (!(l[1] < 20)) goto L_001396;
L_001292:
    if (!(l[0] == *(uint32_t*)(&g[73] + (l[1])*4))) goto L_0012D8;
L_0012AE:
    *(uint32_t*)(&g[73] + l[1]*4) = 0;
    return 1; /* VM result state+0x3e1f */
    goto L_001382;
L_0012D8:
    if (!(l[1] < 10 && l[0] == *(uint32_t*)(&g[173] + (l[1])*4))) goto L_001330;
L_001306:
    *(uint32_t*)(&g[173] + l[1]*4) = 0;
    return 1; /* VM result state+0x3e1f */
    goto L_001382;
L_001330:
    if (!(l[1] < 10 && l[0] == *(uint32_t*)(&g[253] + (l[1])*4))) goto L_001382;
L_00135E:
    *(uint32_t*)(&g[253] + l[1]*4) = 0;
    return 1; /* VM result state+0x3e1f */
L_001382:
    (*(uint32_t*)(&l[1]))++;
    goto L_00127C;
L_001396:
    return 0; /* VM result state+0x3e1f */
