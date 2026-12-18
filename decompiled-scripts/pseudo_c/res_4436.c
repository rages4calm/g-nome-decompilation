/* G-NOME script resource #4436 (script ordinal 1133)
 * script-image virtual address (relative): 0x00063BBC; size 0x53C (1340 bytes)
 * file offset 0x0007D271; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(12);
    if (!(!(l[1]))) goto L_063C14;
L_063BEE:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_063C14:
    if (!(!(script_439(l[0], l[1], 0, 4400, 3, 4424)))) goto L_063C72;
L_063C4C:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_063C72:
    if (!(!(script_439(l[0], l[1], 1, 4402, 3, 4425)))) goto L_063CD0;
L_063CAA:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_063CD0:
    if (!(!(script_439(l[0], l[1], 2, 4404, 3, 4426)))) goto L_063D2E;
L_063D08:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_063D2E:
    if (!(!(script_439(l[0], l[1], 3, 4406, 3, 4427)))) goto L_063D8C;
L_063D66:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_063D8C:
    if (!(!(script_439(l[0], l[1], 4, 4408, 2, 4428)))) goto L_063DEA;
L_063DC4:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_063DEA:
    if (!(!(script_439(l[0], l[1], 5, 4410, 2, 4429)))) goto L_063E48;
L_063E22:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_063E48:
    if (!(!(script_439(l[0], l[1], 6, 4412, 11, 4430)))) goto L_063EAC;
L_063E80:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
    goto L_063EDE;
L_063EAC:
    SetHotSpotHeight(ListGetElem(l[1], 6), 1);
L_063EDE:
    if (!(!(script_439(l[0], l[1], 7, 4414, 11, 4431)))) goto L_063F42;
L_063F16:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
    goto L_063F74;
L_063F42:
    SetHotSpotHeight(ListGetElem(l[1], 7), 254);
L_063F74:
    if (!(!(script_439(l[0], l[1], 8, 4416, 4, 4432)))) goto L_063FD2;
L_063FAC:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_063FD2:
    if (!(!(script_439(l[0], l[1], 9, 4418, 4, 4433)))) goto L_064030;
L_06400A:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_064030:
    if (!(!(script_439(l[0], l[1], 10, 4420, 4, 4434)))) goto L_06408E;
L_064068:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_06408E:
    if (!(!(script_439(l[0], l[1], 11, 4422, 4, 4435)))) goto L_0640EC;
L_0640C6:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_0640EC:
    return l[1]; /* VM result state+0x3e1f */
