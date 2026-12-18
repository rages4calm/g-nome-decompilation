/* G-NOME script resource #8780 (script ordinal 1897)
 * script-image virtual address (relative): 0x000C9160; size 0x184 (388 bytes)
 * file offset 0x000E2815; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[1] == g[1])) goto L_0C92E4;
L_0C9176:
    if (!(l[0] == g[407] || l[0] == *(uint32_t*)(&g[13] + (0)*4) || l[0] == *(uint32_t*)(&g[13] + (1)*4))) goto L_0C9298;
L_0C91BA:
    if (!(*(uint32_t*)(&g[73] + (3)*4))) goto L_0C91FA;
L_0C91D0:
    script_2343(*(uint32_t*)(&g[73] + (3)*4), l[0], 2);
L_0C91FA:
    if (!(l[0] == g[407])) goto L_0C9236;
L_0C9210:
    script_8318(1, 2);
    goto L_0C9256;
L_0C9236:
    script_8318(2, 2);
L_0C9256:
    SetProperty(*(uint32_t*)(&g[625] + (0)*4), 2, 8785);
    g[985] = 8782;
    goto L_0C92E4;
L_0C9298:
    if (!(l[0] == g[397])) goto L_0C92E4;
L_0C92AE:
    script_8318(0, 2);
    script_2245();
