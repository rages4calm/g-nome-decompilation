/* G-NOME script resource #8784 (script ordinal 1901)
 * script-image virtual address (relative): 0x000C94DA; size 0xAE (174 bytes)
 * file offset 0x000E2B8F; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0] && l[0] != g[973])) goto L_0C9588;
L_0C94FC:
    if (!(GetProperty(l[0], 0) >= 100 && l[0] != g[407] && l[0] != *(uint32_t*)(&g[253] + (0)*4))) goto L_0C9588;
L_0C954E:
    g[1221] = 17;
    script_8791();
    g[987] = 17;
