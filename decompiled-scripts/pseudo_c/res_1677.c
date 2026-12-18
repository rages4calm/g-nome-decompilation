/* G-NOME script resource #1677 (script ordinal 292)
 * script-image virtual address (relative): 0x00018E06; size 0x738 (1848 bytes)
 * file offset 0x000324BB; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(l[1]))) goto L_018E24;
L_018E18:
    return 0; /* VM result state+0x3e1f */
L_018E24:
    l[4] = (2 - g[2114]) * 1 + 1;
    l[4] = RANDOM_RANGE(1, l[4]);
    if (!(l[4] != 1)) goto L_018E86;
L_018E84:
    return; /* halt */
L_018E86:
    l[4] = 0;
    l[5] = 0;
    l[6] = 0;
    l[7] = GetProperty(l[0], 66);
    l[8] = 0;
    l[9] = 0;
    l[10] = GetProperty(l[0], 108);
    l[14] = GetProperty(l[1], 0);
    l[15] = GetProperty(l[0], 0);
    l[16] = 0;
    l[17] = 0;
    l[18] = GetProperty(l[0], 62);
    l[19] = 0;
    if (!(l[18] == l[1])) goto L_019002;
L_018FEA:
    l[18] = 0;
    goto L_019028;
L_019002:
    l[19] = ObjectDistance(l[0], l[18]);
L_019028:
    if (!(!(l[8]) && l[4] < GetProperty(l[0], 67))) goto L_01951A;
L_01905E:
    if (!(ARRAY_GET(l[7], l[4], 2))) goto L_019506;
L_019086:
    l[11] = ARRAY_GET(l[7], l[4], 0);
    l[16] = ARRAY_GET(l[7], l[4], 1);
    l[6] = script_1667(l[11], l[10]);
    if (!(l[6] && !(g[1269]) && GetProperty(l[0], 0) >= 100)) goto L_01916C;
L_019140:
    script_1233(l[1]);
    l[5] = 1;
L_01916C:
    if (!(ARRAY_GET(l[7], l[4], 3) && script_1676(l[0], l[4], l[16], l[7]))) goto L_019506;
L_0191BC:
    if (!((l[14] < 100 || l[14] >= 231) && (l[11] == 25 || l[11] == 26))) goto L_01920E;
L_019206:
    nop();
    goto L_019506;
L_01920E:
    if (!(!(l[3]) || l[6])) goto L_019506;
L_01922A:
    l[12] = ARRAY_GET(l[7], l[4], 4);
    l[13] = script_426(l[0], l[12]);
    if (!(l[13] == GetProperty(l[0], 22) || l[13] == GetProperty(l[0], 29) || l[13] == GetProperty(l[0], 31))) goto L_019424;
L_0192EC:
    if (!(l[18] && l[19] < l[10] && DotProduct(l[0], GetProperty(l[0], 22), l[18], 0) > 9200)) goto L_019366;
L_01934E:
    l[8] = 0;
    goto L_01941E;
L_019366:
    if (!(GetProperty(l[0], 105) > 9700)) goto L_01941E;
L_019390:
    l[9] = script_1678(l[0], l[11], l[1]);
    l[17] = l[11];
    if (!(l[9] && !(l[2]))) goto L_01941E;
L_0193E8:
    SetProperty(l[0], 62, 0);
    l[8] = l[9];
L_01941E:
    goto L_019506;
L_019424:
    if (!(GetProperty(l[0], 107) > 9700 && (l[18] == 0 || l[19] > l[10]))) goto L_019504;
L_019470:
    l[9] = script_1678(l[0], l[11], l[1]);
    l[17] = l[11];
    if (!(l[9] && !(l[2]))) goto L_0194FE;
L_0194C8:
    SetProperty(l[0], 62, 0);
    l[8] = l[9];
L_0194FE:
    goto L_019506;
L_019504:
    nop();
L_019506:
    (*(uint32_t*)(&l[4]))++;
    goto L_019028;
L_01951A:
    if (!(!(l[5]))) goto L_01953E;
L_01952C:
    g[1269] = 0;
