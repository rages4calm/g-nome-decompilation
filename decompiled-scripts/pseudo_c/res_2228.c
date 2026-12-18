/* G-NOME script resource #2228 (script ordinal 703)
 * script-image virtual address (relative): 0x000362EE; size 0x514 (1300 bytes)
 * file offset 0x0004F9A3; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[4] = 0;
    l[5] = 0;
    l[6] = 0;
    l[7] = 0;
    l[8] = GetProperty(l[0], 46);
    l[9] = GetProperty(l[0], 42);
    if (!(l[1])) goto L_0363FC;
L_036392:
    l[6] = GetProperty(l[1], 0);
    if (!(l[6] == 260 || l[6] >= 300 || l[1] == l[9])) goto L_0363FC;
L_0363F0:
    return 0; /* VM result state+0x3e1f */
L_0363FC:
    if (!(l[2])) goto L_036616;
L_03640C:
    l[7] = GetCallbackParm(l[2], 2);
    l[5] = script_2238(l[0], l[1], l[6], l[7], l[2]);
    if (!(l[5] == -1)) goto L_0364B8;
L_03647E:
    if (!(l[9])) goto L_0364B2;
L_03648E:
    SetProperty(l[9], 62, l[1]);
L_0364B2:
    goto L_036610;
L_0364B8:
    if (!(l[5] == -2)) goto L_0364E2;
L_0364D0:
    return 0; /* VM result state+0x3e1f */
    goto L_036610;
L_0364E2:
    if (!(l[6] < 240)) goto L_036528;
L_0364F8:
    l[5] = script_1709(l[1], 0, l[0]);
    goto L_03653C;
L_036528:
    l[5] = -1;
L_03653C:
    if (!(l[9])) goto L_0365F0;
L_03654C:
    SetProperty(l[9], 62, l[1]);
    if (!(l[9] == g[973] && l[5] != -1 && !(g[1811]) && !(GetProperty(l[1], 138)))) goto L_0365F0;
L_0365C4:
    g[1811] = l[1];
    script_876(g[973]);
L_0365F0:
    script_1689(l[0], l[6]);
L_036610:
    goto L_0367F4;
L_036616:
    l[4] = CollisionClump(l[0], l[1]);
    if (!(l[4] > 0)) goto L_0367E8;
L_036652:
    StopProjectileObject(l[0], l[1], 0);
    GetObjectPosition(l[0], &l[10], &l[11], &l[12]);
    l[5] = script_1709(l[1], l[4], l[0]);
    if (!(l[9] && l[5] != -1)) goto L_0367C2;
L_0366EC:
    script_2325(l[9], l[1]);
    script_2323(l[9], l[1], l[8]);
    SetProperty(l[9], 62, l[1]);
    if (!(l[9] == g[973] && !(g[1811]) && !(GetProperty(l[1], 138)))) goto L_0367C2;
L_036796:
    g[1811] = l[1];
    script_876(g[973]);
L_0367C2:
    script_1689(l[0], l[6]);
    goto L_0367F4;
L_0367E8:
    return 0; /* VM result state+0x3e1f */
L_0367F4:
    nop();
    return 1; /* VM result state+0x3e1f */
