/* G-NOME script resource #2026 (script ordinal 521)
 * script-image virtual address (relative): 0x000292C2; size 0x312 (786 bytes)
 * file offset 0x00042977; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = GetProperty(l[0], 60);
    l[2] = getTaskField(l[0], l[1], 3);
    if (!(GetProperty(l[0], 0) >= 200)) goto L_029378;
L_02933C:
    completeTask(l[0], l[1]);
    script_421(l[0]);
    return; /* halt */
L_029378:
    if (!(!(l[2]) || GetProperty(l[2], 0) == 270)) goto L_0293EA;
L_0293AE:
    completeTask(l[0], l[1]);
    script_421(l[0]);
    return; /* halt */
L_0293EA:
    SetProperty(l[0], 18, 500);
    SetProperty(l[0], 52, 100);
    script_2006(l[0], l[2], 0, 0, 0);
    script_2064(l[0], GetProperty(l[0], 35));
    if (!(!(script_2080(l[2], l[0])))) goto L_02952E;
L_0294B6:
    l[3] = GetProperty(l[0], 109);
    if (!(l[3] < 7000)) goto L_02952E;
L_0294F2:
    completeTask(l[0], l[1]);
    script_421(l[0]);
    return; /* halt */
L_02952E:
    if (!(GetProperty(l[0], 108) < getTaskField(l[0], l[1], 4))) goto L_02959A;
L_029570:
    script_2033(l[0], l[2], 2);
    goto L_0295D4;
L_02959A:
    completeTask(l[0], l[1]);
    script_421(l[0]);
