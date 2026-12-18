/* G-NOME script resource #2234 (script ordinal 709)
 * script-image virtual address (relative): 0x00037462; size 0x268 (616 bytes)
 * file offset 0x00050B17; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SetProperty(l[0], 70, l[1]);
    l[3] = script_2060(l[0]);
    if (!(!(DeflectHotspot(l[0], l[2], l[1], 0, 0)))) goto L_0376BE;
L_0374DA:
    ObjectPlayWave(l[0], 76, 0, 0, 100, 0);
    if (!(script_2081(l[0], 54) != GetProperty(l[1], 54))) goto L_0375E4;
L_03754A:
    if (!(GetProperty(l[0], 0) < 100)) goto L_03758C;
L_037574:
    l[4] = 5;
    goto L_03759E;
L_03758C:
    l[4] = 10;
L_03759E:
    if (!(script_2300(l[0], l[4], l[4], 0, 0) == -1)) goto L_0375E4;
L_0375D8:
    return 1; /* VM result state+0x3e1f */
L_0375E4:
    RevertPosition(l[0]);
    script_2064(l[0], 0);
    if (!(l[3] >= 0)) goto L_03765A;
L_037634:
    script_2062(l[0], -20);
    goto L_03767A;
L_03765A:
    script_2062(l[0], 20);
L_03767A:
    SetProperty(l[0], 70, l[1]);
    CALL_SCRIPT_INDIRECT(g[986], l[1], l[0]);
L_0376BE:
    return 0; /* VM result state+0x3e1f */
