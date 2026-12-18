/* G-NOME script resource #2146 (script ordinal 641)
 * script-image virtual address (relative): 0x00031A14; size 0x362 (866 bytes)
 * file offset 0x0004B0C9; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(GetProperty(l[0], 79)))) goto L_031AB2;
L_031A38:
    l[1] = GetProperty(l[0], 1);
    if (!(l[1])) goto L_031AB2;
L_031A6E:
    l[2] = COPY_RESOURCE(l[1]);
    SetProperty(l[0], 79, l[2]);
L_031AB2:
    l[1] = GetProperty(l[0], 2);
    if (!(l[1])) goto L_031B14;
L_031AE8:
    RES_CMD_75(l[1]);
    ListAdd(g[1849], l[1], 0);
L_031B14:
    l[1] = GetProperty(l[0], 3);
    if (!(l[1])) goto L_031B76;
L_031B4A:
    RES_CMD_75(l[1]);
    ListAdd(g[1849], l[1], 0);
L_031B76:
    if (!(!(GetProperty(l[0], 80)))) goto L_031C14;
L_031B9A:
    l[1] = GetProperty(l[0], 4);
    if (!(l[1])) goto L_031C14;
L_031BD0:
    l[2] = COPY_RESOURCE(l[1]);
    SetProperty(l[0], 80, l[2]);
L_031C14:
    l[1] = GetProperty(l[0], 5);
    if (!(l[1])) goto L_031C76;
L_031C4A:
    RES_CMD_75(l[1]);
    ListAdd(g[1849], l[1], 0);
L_031C76:
    l[1] = GetProperty(l[0], 6);
    if (!(l[1])) goto L_031CD8;
L_031CAC:
    RES_CMD_75(l[1]);
    ListAdd(g[1849], l[1], 0);
L_031CD8:
    if (!(!(GetProperty(l[0], 81)))) goto L_031D76;
L_031CFC:
    l[1] = GetProperty(l[0], 7);
    if (!(l[1])) goto L_031D76;
L_031D32:
    l[2] = COPY_RESOURCE(l[1]);
    SetProperty(l[0], 81, l[2]);
