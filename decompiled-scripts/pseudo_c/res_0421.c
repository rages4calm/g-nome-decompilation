/* G-NOME script resource #421 (script ordinal 130)
 * script-image virtual address (relative): 0x00007A2C; size 0x29C (668 bytes)
 * file offset 0x000210E1; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(l[0]))) goto L_007A40;
L_007A3E:
    return; /* halt */
L_007A40:
    l[1] = GetProperty(l[0], 60);
    l[2] = 0;
    if (!(l[1] > -1)) goto L_007ABA;
L_007A90:
    l[1] = getTaskField(l[0], l[1], 0);
L_007ABA:
    l[3] = doNextTask(l[0]);
    if (!(l[3])) goto L_007B0A;
L_007AEA:
    script_2326(l[0], l[3]);
L_007B0A:
    SetProperty(l[0], 62, 0);
    SetProperty(l[0], 70, 0);
    l[2] = GetProperty(l[0], 60);
    if (!(l[2] > -1)) goto L_007BC0;
L_007B90:
    l[2] = getTaskField(l[0], l[2], 0);
    goto L_007C70;
L_007BC0:
    script_2064(l[0], 0);
    SetProperty(l[0], 37, 0);
    SetTargetAxisAngle(l[0], 0, 2);
    SetProperty(l[0], 23, 0);
    SetProperty(l[0], 111, 0);
L_007C70:
    if (!(g[991])) goto L_007CA4;
L_007C80:
    CALL_SCRIPT_INDIRECT(g[991], l[0], l[1], l[2]);
L_007CA4:
    SetProperty(l[0], 19, 0);
