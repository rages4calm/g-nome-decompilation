/* G-NOME script resource #9376 (script ordinal 2284)
 * script-image virtual address (relative): 0x000F279E; size 0x178 (376 bytes)
 * file offset 0x0010BE53; chunk 9; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    return; /* halt */
    if (!(!(l[0]))) goto L_0F27B4;
L_0F27B2:
    return; /* halt */
L_0F27B4:
    if (!(l[0] == *(uint32_t*)(&g[738] + (0)*4) || l[0] == *(uint32_t*)(&g[738] + (4)*4))) goto L_0F280E;
L_0F27E8:
    SetUpdateScript(g[349], 4398);
    goto L_0F2916;
L_0F280E:
    if (!(l[0] == *(uint32_t*)(&g[738] + (1)*4) || l[0] == *(uint32_t*)(&g[738] + (5)*4))) goto L_0F2868;
L_0F2842:
    SetUpdateScript(g[350], 4398);
    goto L_0F2916;
L_0F2868:
    if (!(l[0] == *(uint32_t*)(&g[738] + (2)*4) || l[0] == *(uint32_t*)(&g[738] + (6)*4))) goto L_0F28C2;
L_0F289C:
    SetUpdateScript(g[351], 4398);
    goto L_0F2916;
L_0F28C2:
    if (!(l[0] == *(uint32_t*)(&g[738] + (3)*4) || l[0] == *(uint32_t*)(&g[738] + (7)*4))) goto L_0F2916;
L_0F28F6:
    SetUpdateScript(g[352], 4398);
