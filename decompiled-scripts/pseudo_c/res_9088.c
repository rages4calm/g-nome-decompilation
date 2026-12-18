/* G-NOME script resource #9088 (script ordinal 2096)
 * script-image virtual address (relative): 0x000DE1C6; size 0xD8 (216 bytes)
 * file offset 0x000F787B; chunk 9; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = 1;
L_0DE1D8:
    if (!(l[0] < 4)) goto L_0DE292;
L_0DE1EE:
    if (!(*(uint32_t*)(&g[53] + (l[0])*4))) goto L_0DE272;
L_0DE204:
    l[1] = GetProperty(*(uint32_t*)(&g[53] + (l[0])*4), 78);
    if (!(!(l[1]) || script_2080(l[1], g[973]))) goto L_0DE26C;
L_0DE260:
    return 0; /* VM result state+0x3e1f */
L_0DE26C:
    goto L_0DE27E;
L_0DE272:
    return 0; /* VM result state+0x3e1f */
L_0DE27E:
    (*(uint32_t*)(&l[0]))++;
    goto L_0DE1D8;
L_0DE292:
    return 1; /* VM result state+0x3e1f */
