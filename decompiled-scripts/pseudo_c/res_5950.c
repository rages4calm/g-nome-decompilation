/* G-NOME script resource #5950 (script ordinal 1353)
 * script-image virtual address (relative): 0x00079F94; size 0x478 (1144 bytes)
 * file offset 0x00093649; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = GetProperty(l[0], 78);
    if (!(!(l[1]))) goto L_079FDE;
L_079FCC:
    l[1] = l[0];
L_079FDE:
    if (!(l[0] == g[973])) goto L_07A15C;
L_079FF4:
    if (!(!(GetProperty(l[0], 100)))) goto L_07A130;
L_07A018:
    if (!(l[1] != l[0])) goto L_07A0EA;
L_07A02E:
    SetProperty(l[0], 78, 0);
    SetProperty(l[0], 77, 0);
    script_2088(l[1], 0);
    script_5949(l[0]);
    script_5948(l[1], 1, 0, g[982] - 1, 1);
    goto L_07A11E;
L_07A0EA:
    script_5948(l[1], 1, 0, g[982] - 1, 1);
L_07A11E:
    return 1; /* VM result state+0x3e1f */
    goto L_07A156;
L_07A130:
    script_5949(l[0]);
    return 1; /* VM result state+0x3e1f */
L_07A156:
    goto L_07A40C;
L_07A15C:
    if (!(!(GetProperty(l[0], 100)))) goto L_07A3E6;
L_07A180:
    l[2] = -1;
    l[3] = 0;
    l[4] = GetProperty(l[1], 77);
    if (!(!(l[4]))) goto L_07A24E;
L_07A1DE:
    if (!(GetProperty(l[0], 0) < 100)) goto L_07A228;
L_07A208:
    return script_2278(l[0]); /* VM result state+0x3e1f */
    goto L_07A24E;
L_07A228:
    script_5949(l[0]);
    return 1; /* VM result state+0x3e1f */
L_07A24E:
    if (!(l[3] < 8)) goto L_07A2EC;
L_07A264:
    if (!(*(uint32_t*)(&g[738] + (l[3])*4) == l[1])) goto L_07A298;
L_07A280:
    *(uint32_t*)(&g[738] + l[3]*4) = 0;
L_07A298:
    if (!(*(uint32_t*)(&g[2022] + (l[3])*4) == l[4])) goto L_07A2D8;
L_07A2B4:
    l[2] = l[3];
    l[3] = 8;
L_07A2D8:
    (*(uint32_t*)(&l[3]))++;
    goto L_07A24E;
L_07A2EC:
    if (!(l[2] == -1)) goto L_07A31E;
L_07A304:
    return script_2278(l[0]); /* VM result state+0x3e1f */
L_07A31E:
    if (!(l[1] != l[0])) goto L_07A3A6;
L_07A334:
    SetProperty(l[0], 78, 0);
    script_5949(l[0]);
    script_5948(l[1], 1, 1, l[2], 0);
    goto L_07A3D4;
L_07A3A6:
    script_5948(l[1], 1, 1, l[2], 0);
L_07A3D4:
    return 1; /* VM result state+0x3e1f */
    goto L_07A40C;
L_07A3E6:
    script_5949(l[0]);
    return 1; /* VM result state+0x3e1f */
