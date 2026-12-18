/* G-NOME script resource #5960 (script ordinal 1363)
 * script-image virtual address (relative): 0x0007AFB2; size 0x260 (608 bytes)
 * file offset 0x00094667; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0])) goto L_07B212;
L_07AFC2:
    if (!(GetProperty(l[0], 0) >= 300)) goto L_07B00C;
L_07AFEC:
    NetDPSendUpdDO(l[0]);
    goto L_07B212;
L_07B00C:
    if (!(GetProperty(l[0], 143) <= 0)) goto L_07B190;
L_07B036:
    SetProperty(l[0], 143, GetProperty(l[0], 128));
    NetDPSendUpdNDO(l[0], 12, 24, 27, 11, 77);
    if (!(g[982] && DPPlayerIsHost())) goto L_07B18A;
L_07B0C6:
    l[1] = GetProperty(l[0], 77);
    if (!(l[1] > 0 && l[1] != g[2345])) goto L_07B18A;
L_07B114:
    l[2] = GetProperty(l[0], 78);
    if (!(l[2] && !(GetProperty(l[2], 133)))) goto L_07B18A;
L_07B16A:
    script_2241(l[0], 1);
L_07B18A:
    goto L_07B212;
L_07B190:
    if (!(l[0] == g[973] && NetDPDelta(l[0], 12, 24, 27, 113, 11, 77))) goto L_07B212;
L_07B1DE:
    NetDPSendUpdNDO(l[0], 12, 24, 27, 11, 77);
