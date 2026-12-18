/* G-NOME script resource #9350 (script ordinal 2260)
 * script-image virtual address (relative): 0x000F0150; size 0x36 (54 bytes)
 * file offset 0x00109805; chunk 9; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(*(uint32_t*)(&g[13] + (0)*4))) goto L_0F0186;
L_0F0166:
    clearTaskList(*(uint32_t*)(&g[13] + (0)*4));
