/* G-NOME script resource #9351 (script ordinal 2261)
 * script-image virtual address (relative): 0x000F0186; size 0x78 (120 bytes)
 * file offset 0x0010983B; chunk 9; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(*(uint32_t*)(&g[13] + (0)*4) && l[1] == g[973])) goto L_0F01FE;
L_0F01AE:
    clearTaskList(*(uint32_t*)(&g[13] + (0)*4));
    script_2343(*(uint32_t*)(&g[13] + (0)*4), *(uint32_t*)(&g[333] + (0)*4), 30);
