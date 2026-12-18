/* G-NOME script resource #2086 (script ordinal 581)
 * script-image virtual address (relative): 0x0002DA7A; size 0x15A (346 bytes)
 * file offset 0x0004712F; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = 0;
    if (!(g[1816] && l[0])) goto L_02DB38;
L_02DAA8:
    if (!(l[1] < 150)) goto L_02DB38;
L_02DABE:
    if (!(ListGetElem(g[1816], l[1]) == l[0])) goto L_02DB24;
L_02DAE8:
    ListSetElem(g[1816], l[1], 0);
    l[1] = 150;
    goto L_02DB32;
L_02DB24:
    (*(uint32_t*)(&l[1]))++;
L_02DB32:
    goto L_02DAA8;
L_02DB38:
    if (!(l[0] == g[1811] || l[0] == g[975] || l[0] == g[974])) goto L_02DBBA;
L_02DB70:
    g[1811] = 0;
    g[975] = 0;
    g[974] = 0;
    g[1810] = -1;
L_02DBBA:
    script_2046(l[0]);
