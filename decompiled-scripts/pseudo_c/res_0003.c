/* G-NOME script resource #3 (script ordinal 3)
 * script-image virtual address (relative): 0x00000FFA; size 0x138 (312 bytes)
 * file offset 0x0001A6AF; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = 0;
L_00100C:
    if (!(l[1] < 20)) goto L_001126;
L_001022:
    if (!(l[0] == *(uint32_t*)(&g[13] + (l[1])*4))) goto L_001068;
L_00103E:
    *(uint32_t*)(&g[13] + l[1]*4) = 0;
    return 1; /* VM result state+0x3e1f */
    goto L_001112;
L_001068:
    if (!(l[1] < 10 && l[0] == *(uint32_t*)(&g[203] + (l[1])*4))) goto L_0010C0;
L_001096:
    *(uint32_t*)(&g[203] + l[1]*4) = 0;
    return 1; /* VM result state+0x3e1f */
    goto L_001112;
L_0010C0:
    if (!(l[1] < 10 && l[0] == *(uint32_t*)(&g[283] + (l[1])*4))) goto L_001112;
L_0010EE:
    *(uint32_t*)(&g[283] + l[1]*4) = 0;
    return 1; /* VM result state+0x3e1f */
L_001112:
    (*(uint32_t*)(&l[1]))++;
    goto L_00100C;
L_001126:
    return 0; /* VM result state+0x3e1f */
