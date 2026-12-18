/* G-NOME script resource #8891 (script ordinal 1980)
 * script-image virtual address (relative): 0x000D0630; size 0x116 (278 bytes)
 * file offset 0x000E9CE5; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[349] && !(GetProperty(g[349], 42)))) goto L_0D073A;
L_0D0660:
    l[1] = script_2120(l[0], 2, 2, -1, 0);
    if (!(l[1])) goto L_0D06C0;
L_0D06A6:
    script_8887(l[1]);
L_0D06C0:
    if (!(l[0] == *(uint32_t*)(&g[113] + (3)*4))) goto L_0D06FA;
L_0D06DC:
    *(uint32_t*)(&g[33] + 3*4) = l[1];
    goto L_0D072E;
L_0D06FA:
    if (!(l[0] == *(uint32_t*)(&g[113] + (4)*4))) goto L_0D072E;
L_0D0716:
    *(uint32_t*)(&g[33] + 4*4) = l[1];
L_0D072E:
    return l[1]; /* VM result state+0x3e1f */
L_0D073A:
    return 0; /* VM result state+0x3e1f */
