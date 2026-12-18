/* G-NOME script resource #9199 (script ordinal 2175)
 * script-image virtual address (relative): 0x000E8528; size 0x124 (292 bytes)
 * file offset 0x00101BDD; chunk 9; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0])) goto L_0E8586;
L_0E8538:
    script_9191(0);
    script_9197(0);
    script_9195(0);
L_0E8586:
    if (!(g[2114] >= 2)) goto L_0E85C2;
L_0E859C:
    script_2133(*(uint32_t*)(&g[73] + (4)*4), l[0]);
L_0E85C2:
    script_2133(*(uint32_t*)(&g[33] + (5)*4), l[0]);
    if (!(l[0])) goto L_0E864C;
L_0E85F8:
    script_2343(*(uint32_t*)(&g[73] + (4)*4), g[973], 2);
    script_2343(*(uint32_t*)(&g[33] + (5)*4), g[973], 2);
