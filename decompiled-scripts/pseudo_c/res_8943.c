/* G-NOME script resource #8943 (script ordinal 2012)
 * script-image virtual address (relative): 0x000D407A; size 0x11E (286 bytes)
 * file offset 0x000ED72F; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0] == *(uint32_t*)(&g[33] + (0)*4) && l[1] == g[973] && g[5])) goto L_0D4198;
L_0D40B2:
    script_314(8926, 1);
    if (!(g[2114] >= 2 && !(*(uint32_t*)(&g[33] + (2)*4)))) goto L_0D4186;
L_0D40FA:
    *(uint32_t*)(&g[33] + 2*4) = script_2120(*(uint32_t*)(&g[113] + (2)*4), 2, 2, -1, 1);
    script_2085(*(uint32_t*)(&g[33] + (2)*4));
    script_2343(*(uint32_t*)(&g[33] + (2)*4), g[5], 2);
L_0D4186:
    g[987] = 17;
