/* G-NOME script resource #8964 (script ordinal 2022)
 * script-image virtual address (relative): 0x000D53A2; size 0x68 (104 bytes)
 * file offset 0x000EEA57; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0] == g[345] && l[1] == GetProperty(g[1], 113))) goto L_0D53EA;
L_0D53DC:
    (*(uint32_t*)(&g[707]))++;
L_0D53EA:
    script_2127(l[0], l[1]);
