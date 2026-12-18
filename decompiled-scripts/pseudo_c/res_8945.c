/* G-NOME script resource #8945 (script ordinal 2014)
 * script-image virtual address (relative): 0x000D426C; size 0x70 (112 bytes)
 * file offset 0x000ED921; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0] == *(uint32_t*)(&g[33] + (0)*4) && l[1] == g[5] && g[5])) goto L_0D42DC;
L_0D42A4:
    script_2121(g[5], *(uint32_t*)(&g[33] + (0)*4));
    g[987] = 17;
