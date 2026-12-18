/* G-NOME script resource #5940 (script ordinal 1343)
 * script-image virtual address (relative): 0x0007834E; size 0xD2 (210 bytes)
 * file offset 0x00091A03; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SetProperty(l[0], 47, 5950);
    script_1656(l[0], 26, 5, 1);
    if (!(g[1982] && !(g[1983]))) goto L_0783EE;
L_0783B8:
    script_5939(l[0], l[2], *(uint32_t*)(&g[1225] + (l[2])*4), l[2]);
    goto L_078420;
L_0783EE:
    nop();
    script_5939(l[0], l[1], *(uint32_t*)(&g[1225] + (l[1])*4), l[2]);
