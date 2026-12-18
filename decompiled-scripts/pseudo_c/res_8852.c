/* G-NOME script resource #8852 (script ordinal 1948)
 * script-image virtual address (relative): 0x000CDA24; size 0x29C (668 bytes)
 * file offset 0x000E70D9; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[3] = 0;
    if (!(l[0] == g[973])) goto L_0CDCC0;
L_0CDA4C:
    if (!(g[2114] >= 1)) goto L_0CDAB2;
L_0CDA62:
    script_2133(*(uint32_t*)(&g[33] + (0)*4), 1);
    script_2343(*(uint32_t*)(&g[33] + (0)*4), g[973], 2);
L_0CDAB2:
    if (!(g[2114] >= 2)) goto L_0CDB18;
L_0CDAC8:
    script_2133(*(uint32_t*)(&g[33] + (1)*4), 1);
    script_2343(*(uint32_t*)(&g[33] + (1)*4), g[973], 2);
L_0CDB18:
    script_2133(*(uint32_t*)(&g[33] + (2)*4), 1);
    script_2133(*(uint32_t*)(&g[33] + (3)*4), 1);
    script_2343(*(uint32_t*)(&g[33] + (1)*4), g[973], 2);
    script_2133(*(uint32_t*)(&g[193] + (0)*4), 1);
    script_2133(*(uint32_t*)(&g[193] + (1)*4), 1);
    script_2121(*(uint32_t*)(&g[193] + (0)*4), *(uint32_t*)(&g[33] + (2)*4));
    script_2121(*(uint32_t*)(&g[193] + (1)*4), *(uint32_t*)(&g[33] + (3)*4));
    script_2133(g[711], 1);
    script_2300(g[711], 10000, 10000, 1, 0);
    script_2130(*(uint32_t*)(&g[625] + (0)*4));
    script_2130(*(uint32_t*)(&g[625] + (1)*4));
