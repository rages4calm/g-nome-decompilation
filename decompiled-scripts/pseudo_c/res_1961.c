/* G-NOME script resource #1961 (script ordinal 458)
 * script-image virtual address (relative): 0x00022F6E; size 0x20E (526 bytes)
 * file offset 0x0003C623; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[3] = GetProperty(l[0], 32);
    if (!(l[1] != 1)) goto L_02305C;
L_022FAA:
    if (!(l[2] == 1)) goto L_022FDC;
L_022FC0:
    script_1962();
    goto L_02305C;
L_022FDC:
    if (!(l[3] > 0)) goto L_02305C;
L_022FF2:
    if (!(l[3] < 40)) goto L_023032;
L_023008:
    SetProperty(l[0], 32, 0);
    goto L_02305C;
L_023032:
    SetProperty(l[0], 32, l[3] - 40);
L_02305C:
    if (!(l[2] != 1)) goto L_023126;
L_023072:
    if (!(l[1] == 1)) goto L_0230A4;
L_023088:
    script_1963();
    goto L_023126;
L_0230A4:
    if (!(l[3] < 0)) goto L_023126;
L_0230BA:
    if (!(l[3] > -40)) goto L_0230FC;
L_0230D2:
    SetProperty(l[0], 32, 0);
    goto L_023126;
L_0230FC:
    SetProperty(l[0], 32, l[3] + 40);
L_023126:
    if (!(!(GetProperty(l[0], 68)))) goto L_02317C;
L_02314A:
    script_2075(l[0], GetProperty(l[0], 32));
