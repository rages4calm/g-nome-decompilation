/* G-NOME script resource #9195 (script ordinal 2171)
 * script-image virtual address (relative): 0x000E81D0; size 0x110 (272 bytes)
 * file offset 0x00101885; chunk 9; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0])) goto L_0E81FA;
L_0E81E0:
    script_9191(0);
L_0E81FA:
    if (!(g[2114] >= 2)) goto L_0E8236;
L_0E8210:
    script_2133(*(uint32_t*)(&g[33] + (4)*4), l[0]);
L_0E8236:
    script_2133(*(uint32_t*)(&g[73] + (6)*4), l[0]);
    script_2133(g[397], l[0]);
    if (!(l[0])) goto L_0E82E0;
L_0E828C:
    script_2343(*(uint32_t*)(&g[73] + (6)*4), g[973], 2);
    script_2343(*(uint32_t*)(&g[33] + (4)*4), g[973], 2);
