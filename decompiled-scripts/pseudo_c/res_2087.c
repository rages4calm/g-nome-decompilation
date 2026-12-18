/* G-NOME script resource #2087 (script ordinal 582)
 * script-image virtual address (relative): 0x0002DBD4; size 0x140 (320 bytes)
 * file offset 0x00047289; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = 0;
    if (!(g[1816] && l[0])) goto L_02DC92;
L_02DC02:
    if (!(l[1] < 150)) goto L_02DC92;
L_02DC18:
    if (!(ListGetElem(g[1816], l[1]) == l[0])) goto L_02DC7E;
L_02DC42:
    ListSetElem(g[1816], l[1], 0);
    l[1] = 150;
    goto L_02DC8C;
L_02DC7E:
    (*(uint32_t*)(&l[1]))++;
L_02DC8C:
    goto L_02DC02;
L_02DC92:
    if (!(l[0] == g[1811] || l[0] == g[975] || l[0] == g[974])) goto L_02DD14;
L_02DCCA:
    g[1811] = 0;
    g[975] = 0;
    g[974] = 0;
    g[1810] = -1;
