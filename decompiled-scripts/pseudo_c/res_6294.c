/* G-NOME script resource #6294 (script ordinal 1448)
 * script-image virtual address (relative): 0x00082C3A; size 0x68 (104 bytes)
 * file offset 0x0009C2EF; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(g[2094]))) goto L_082CA2;
L_082C4C:
    if (!(g[2089] + 8 < 20)) goto L_082C8C;
L_082C68:
    (*(uint32_t*)(&g[2089]))++;
    script_6283();
L_082C8C:
    script_6296();
