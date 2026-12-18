/* G-NOME script resource #2270 (script ordinal 734)
 * script-image virtual address (relative): 0x0003ABDA; size 0x18C (396 bytes)
 * file offset 0x0005428F; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(GetProperty(l[0], 116) == 0)) goto L_03ACF2;
L_03AC04:
    SetProperty(l[0], 116, 13000);
    if (!(l[1] && l[0] == g[973])) goto L_03ACC8;
L_03AC4A:
    if (!(GetProperty(l[0], 117))) goto L_03AC9E;
L_03AC6E:
    script_334(202, 1, 1, 1);
    goto L_03ACC8;
L_03AC9E:
    script_334(202, 1, 1, 1);
L_03ACC8:
    if (!(g[996])) goto L_03ACF2;
L_03ACD8:
    CALL_SCRIPT_INDIRECT(g[996], l[0]);
L_03ACF2:
    if (!(!(l[2]) && g[982])) goto L_03AD2E;
L_03AD0E:
    script_2264(l[0], l[1]);
L_03AD2E:
    SetProperty(l[0], 142, GetProperty(l[0], 77));
