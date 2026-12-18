/* G-NOME script resource #6293 (script ordinal 1447)
 * script-image virtual address (relative): 0x00082BD8; size 0x62 (98 bytes)
 * file offset 0x0009C28D; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(g[2094]))) goto L_082C3A;
L_082BEA:
    if (!(g[2089] > 0)) goto L_082C24;
L_082C00:
    (*(uint32_t*)(&g[2089]))--;
    script_6283();
L_082C24:
    script_6296();
