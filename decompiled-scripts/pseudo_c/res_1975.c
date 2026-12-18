/* G-NOME script resource #1975 (script ordinal 472)
 * script-image virtual address (relative): 0x00023B1A; size 0x4DE (1246 bytes)
 * file offset 0x0003D1CF; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = CheckActionState(2544, 2546, 72, g[1854] + 2, g[1857]);
    if (!(l[2] != -1)) goto L_023BD6;
L_023B6C:
    script_2064(g[973], RangeJoystickAxis(2546, 72, GetProperty(g[973], 36), GetProperty(g[973], 35), 1));
    return; /* halt */
L_023BD6:
    l[2] = CheckActionState(2544, 2546, 2, g[1854] + 2, g[1857]);
    if (!(l[2] == 1)) goto L_023CC2;
L_023C26:
    if (!(l[1])) goto L_023CA8;
L_023C36:
    l[4] = getCurrentAnimationType(g[973]);
    if (!(l[4] != 2 && l[4] != 3 && l[4] != 11)) goto L_023CA8;
L_023C8E:
    script_1747(g[973]);
L_023CA8:
    script_1959(l[0]);
L_023CC2:
    l[3] = CheckActionState(2544, 2546, 3, g[1854] + 2, g[1857]);
    if (!(l[3] == 1)) goto L_023DAE;
L_023D12:
    if (!(l[1])) goto L_023D94;
L_023D22:
    l[4] = getCurrentAnimationType(g[973]);
    if (!(l[4] != 2 && l[4] != 3 && l[4] != 11)) goto L_023D94;
L_023D7A:
    script_1747(g[973]);
L_023D94:
    script_1960(l[0]);
L_023DAE:
    if (!(l[2] == -1 || l[3] == -1)) goto L_023FF8;
L_023DD8:
    l[2] = CheckActionState(2544, 2546, 69, g[1854] + 2, g[1857]);
    if (!(l[2] == 1)) goto L_023EC4;
L_023E28:
    if (!(l[1])) goto L_023EAA;
L_023E38:
    l[4] = getCurrentAnimationType(g[973]);
    if (!(l[4] != 2 && l[4] != 3 && l[4] != 11)) goto L_023EAA;
L_023E90:
    script_1747(g[973]);
L_023EAA:
    script_1959(l[0]);
L_023EC4:
    l[3] = CheckActionState(2544, 2546, 70, g[1854] + 2, g[1857]);
    if (!(l[3] == 1)) goto L_023FB0;
L_023F14:
    if (!(l[1])) goto L_023F96;
L_023F24:
    l[4] = getCurrentAnimationType(g[973]);
    if (!(l[4] != 2 && l[4] != 3 && l[4] != 11)) goto L_023F96;
L_023F7C:
    script_1747(g[973]);
L_023F96:
    script_1960(l[0]);
L_023FB0:
    if (!(l[2] == 0 && l[3] == 0)) goto L_023FF8;
L_023FD8:
    script_2064(g[973], 0);
