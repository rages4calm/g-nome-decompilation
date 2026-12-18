/* G-NOME script resource #2020 (script ordinal 515)
 * script-image virtual address (relative): 0x00027E6E; size 0x432 (1074 bytes)
 * file offset 0x00041523; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[3] = GetProperty(l[1], 0);
    l[5] = GetProperty(l[0], 107);
    l[6] = GetProperty(l[0], 60);
    script_1677(l[0], l[1], GetProperty(l[0], 63), 1);
    l[2] = GetProperty(l[0], 109);
    l[4] = GetProperty(l[0], 108);
    if (!(l[3] < 100 && GetProperty(l[0], 0) < 180 && 0)) goto L_027FD8;
L_027FAE:
    script_2008(l[0], l[1], 400);
    goto L_0282A0;
L_027FD8:
    if (!(l[4] > 1500)) goto L_02804A;
L_027FEE:
    script_2064(l[0], GetProperty(l[0], 35));
    script_2008(l[0], l[1], 450);
    goto L_0282A0;
L_02804A:
    if (!(l[2] < 8000 || l[4] > 700)) goto L_02809C;
L_028072:
    script_2008(l[0], l[1], 450);
    goto L_0282A0;
L_02809C:
    if (!(l[5] > 9000 && l[4] < 450)) goto L_0280F4;
L_0280C4:
    script_2010(l[0], l[1], l[4], 450);
    goto L_0282A0;
L_0280F4:
    if (!(l[5] < -5000 && l[2] > 8000 && l[4] < 450)) goto L_02815E;
L_02812E:
    script_2010(l[0], l[1], l[4], 400);
    goto L_0282A0;
L_02815E:
    if (!(GetProperty(l[0], 22) && GetProperty(l[0], 20) >= 9000)) goto L_02827C;
L_0281A6:
    l[7] = GetProperty(l[0], 35) / 2;
    script_2064(l[0], l[7]);
    if (!(GetProperty(l[0], 34) <= l[7] + 10)) goto L_02824C;
L_028222:
    script_2037(l[0], l[1], 2);
    goto L_028276;
L_02824C:
    script_2032(l[0], l[1], 500, 2);
L_028276:
    goto L_0282A0;
L_02827C:
    script_2008(l[0], l[1], 450);
