/* G-NOME script resource #2 (script ordinal 2)
 * script-image virtual address (relative): 0x00000EC2; size 0x138 (312 bytes)
 * file offset 0x0001A577; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = 0;
L_000ED4:
    if (!(l[1] < 20)) goto L_000FEE;
L_000EEA:
    if (!(l[0] == *(uint32_t*)(&g[53] + (l[1])*4))) goto L_000F30;
L_000F06:
    *(uint32_t*)(&g[53] + l[1]*4) = 0;
    return 1; /* VM result state+0x3e1f */
    goto L_000FDA;
L_000F30:
    if (!(l[1] < 10 && l[0] == *(uint32_t*)(&g[183] + (l[1])*4))) goto L_000F88;
L_000F5E:
    *(uint32_t*)(&g[183] + l[1]*4) = 0;
    return 1; /* VM result state+0x3e1f */
    goto L_000FDA;
L_000F88:
    if (!(l[1] < 10 && l[0] == *(uint32_t*)(&g[273] + (l[1])*4))) goto L_000FDA;
L_000FB6:
    *(uint32_t*)(&g[273] + l[1]*4) = 0;
    return 1; /* VM result state+0x3e1f */
L_000FDA:
    (*(uint32_t*)(&l[1]))++;
    goto L_000ED4;
L_000FEE:
    return 0; /* VM result state+0x3e1f */
