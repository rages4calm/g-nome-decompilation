/* G-NOME script resource #8938 (script ordinal 2007)
 * script-image virtual address (relative): 0x000D3B0C; size 0x128 (296 bytes)
 * file offset 0x000ED1C1; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0] == *(uint32_t*)(&g[33] + (0)*4) && l[1] == g[5])) goto L_0D3C34;
L_0D3B3A:
    script_340(8933, 4, 1000);
    script_334(79, 0, 0, 1);
    script_409(g[973], GetProperty(*(uint32_t*)(&g[33] + (0)*4), 113));
    if (!(*(uint32_t*)(&g[1214] + (0)*4))) goto L_0D3C14;
L_0D3BD6:
    script_409(*(uint32_t*)(&g[1214] + (0)*4), GetProperty(*(uint32_t*)(&g[33] + (0)*4), 113));
L_0D3C14:
    script_2246(6000, 4);
