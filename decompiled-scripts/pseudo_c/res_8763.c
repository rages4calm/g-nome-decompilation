/* G-NOME script resource #8763 (script ordinal 1887)
 * script-image virtual address (relative): 0x000C7EE8; size 0x1F0 (496 bytes)
 * file offset 0x000E159D; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0] == g[973])) goto L_0C80D8;
L_0C7EFE:
    if (!(g[2434] || l[0] == g[1])) goto L_0C7FA4;
L_0C7F20:
    script_2343(*(uint32_t*)(&g[73] + (1)*4), g[973], 30);
    script_2343(*(uint32_t*)(&g[73] + (2)*4), g[973], 30);
    script_2343(*(uint32_t*)(&g[73] + (3)*4), g[973], 30);
    goto L_0C8060;
L_0C7FA4:
    script_2348(*(uint32_t*)(&g[73] + (1)*4), g[973], 2, 750, 50);
    script_2348(*(uint32_t*)(&g[73] + (2)*4), g[973], 2, 500, 40);
    script_2348(*(uint32_t*)(&g[73] + (3)*4), g[973], 2, 500, 60);
    SetUpdateScript(g[973], 8765);
L_0C8060:
    g[2435] = 1;
    script_8318(1, 2);
    if (!(g[709] >= 3)) goto L_0C80BE;
L_0C80A8:
    script_2245();
L_0C80BE:
    script_2130(g[359]);
