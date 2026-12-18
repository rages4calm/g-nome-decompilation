/* G-NOME script resource #2005 (script ordinal 500)
 * script-image virtual address (relative): 0x00026042; size 0x190 (400 bytes)
 * file offset 0x0003F6F7; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    script_583();
    l[0] = 10000;
    l[1] = 0;
L_02607C:
    if (!(l[1] < 150)) goto L_0261BC;
L_026092:
    if (!(ListGetElem(g[1816], l[1]) == g[975])) goto L_0261A8;
L_0260BC:
    g[1810] = l[1];
    g[1811] = g[975];
    script_334(129, 0, 1, 0);
    if (!(g[1811])) goto L_026182;
L_02611A:
    if (!(GetProperty(g[973], 68))) goto L_026162;
L_02613E:
    SetProperty(g[973], 68, g[1811]);
L_026162:
    script_876(g[973]);
    goto L_0261A6;
L_026182:
    SetProperty(g[973], 68, 0);
L_0261A6:
    return; /* halt */
L_0261A8:
    (*(uint32_t*)(&l[1]))++;
    goto L_02607C;
L_0261BC:
    script_2004();
