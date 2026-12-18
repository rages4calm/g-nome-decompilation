/* G-NOME script resource #9346 (script ordinal 2256)
 * script-image virtual address (relative): 0x000EFC4E; size 0xFC (252 bytes)
 * file offset 0x00109303; chunk 9; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[1] == g[2])) goto L_0EFC94;
L_0EFC64:
    script_343();
    script_2249(4000);
L_0EFC94:
    if (!(l[1] == g[1] && g[1221] != 9351)) goto L_0EFCEC;
L_0EFCBC:
    script_343();
    script_2249(4000);
L_0EFCEC:
    if (!(l[1] == g[1] && !(l[0]))) goto L_0EFD4A;
L_0EFD0E:
    if (!(*(uint32_t*)(&g[13] + (0)*4))) goto L_0EFD4A;
L_0EFD24:
    script_2064(*(uint32_t*)(&g[13] + (0)*4), 0);
