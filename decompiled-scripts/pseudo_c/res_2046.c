/* G-NOME script resource #2046 (script ordinal 541)
 * script-image virtual address (relative): 0x0002B8EC; size 0x7E (126 bytes)
 * file offset 0x00044FA1; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[1814])) goto L_02B96A;
L_02B8FC:
    l[1] = ListElemPosition(g[1814], l[0]);
    if (!(l[1] >= 0)) goto L_02B96A;
L_02B938:
    ListSetElem(g[1814], l[1], 0);
    (*(uint32_t*)(&g[1815]))--;
