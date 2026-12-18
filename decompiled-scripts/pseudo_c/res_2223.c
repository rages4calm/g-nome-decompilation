/* G-NOME script resource #2223 (script ordinal 698)
 * script-image virtual address (relative): 0x00035B98; size 0x1E0 (480 bytes)
 * file offset 0x0004F24D; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SetProperty(l[0], 126, l[1]);
    SetPosition(l[0], 0, 1000, 0);
    SetProperty(l[0], 18, 5000);
    l[3] = existsGoal(l[0], 2016, l[1]);
    if (!(l[3] > -1)) goto L_035C6C;
L_035C4C:
    clearTask(l[0], l[3]);
L_035C6C:
    script_2133(l[0], 0);
    script_423(l[0], l[1]);
    if (!(l[0] == g[1811])) goto L_035CD8;
L_035CC2:
    script_2004();
L_035CD8:
    if (!(l[0] == g[973])) goto L_035D08;
L_035CEE:
    script_2219(l[1]);
L_035D08:
    if (!(l[1] == g[973])) goto L_035D48;
L_035D1E:
    script_334(139, 0, 0, 1);
L_035D48:
    if (!(g[993])) goto L_035D78;
L_035D58:
    CALL_SCRIPT_INDIRECT(g[993], l[1], l[0]);
