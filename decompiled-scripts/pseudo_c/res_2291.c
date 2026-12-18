/* G-NOME script resource #2291 (script ordinal 755)
 * script-image virtual address (relative): 0x0003D170; size 0x8E2 (2274 bytes)
 * file offset 0x00056825; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[7] = 0;
    l[13] = GetProperty(l[0], 85);
    l[14] = GetProperty(l[0], 84);
    l[15] = GetProperty(l[0], 87);
    l[16] = GetProperty(l[0], 86);
    l[18] = GetProperty(l[0], 92);
    l[19] = GetProperty(l[0], 79);
    l[20] = l[2];
    l[21] = 0;
    l[22] = 0;
    if (!(GetProperty(l[0], 140))) goto L_03D2CC;
L_03D2C0:
    return 0; /* VM result state+0x3e1f */
L_03D2CC:
    if (!(l[13])) goto L_03DA44;
L_03D2DC:
    if (!(l[5])) goto L_03D304;
L_03D2EC:
    l[10] = l[1];
    goto L_03D3E6;
L_03D304:
    switch (l[18]) {
      case 0: goto L_03D3D8;
      case 1: goto L_03D3FC;
      case 2: goto L_03D450;
      default: goto L_03D3E6;
    }
L_03D31A:
    l[10] = l[1];
    goto L_03D3E6;
L_03D332:
    l[10] = script_2289(l[0], l[1], l[16], GetProperty(l[0], 83));
    goto L_03D3E6;
L_03D37A:
    l[10] = script_2289(l[0], l[1], l[16], GetProperty(l[0], 82));
    goto L_03D3E6;
/* --- embedded 0xdc table: 3 x 12 bytes at 0x0003D3C2..0x0003D3E6, owner L_03D304 --- */
/*   [ 0] 0x0003D3C2: tag=0x00dc value=0 -> L_03D3D8 (delta +22) flag=0 */
/*   [ 1] 0x0003D3CE: tag=0x00dc value=1 -> L_03D3FC (delta +46) flag=0 */
/*   [ 2] 0x0003D3DA: tag=0x00dc value=2 -> L_03D450 (delta +118) flag=0 */

L_03D3E6:
    if (!(l[10] == -1)) goto L_03D40A;
L_03D3FE:
    return l[20]; /* VM result state+0x3e1f */
L_03D40A:
    l[8] = ARRAY_GET(l[14], l[10], 3);
    if (!(g[982])) goto L_03D56C;
L_03D444:
    l[23] = ARRAY_GET(l[13], l[10], 1);
    l[24] = ARRAY_GET(l[13], l[10], 3);
    if (!(!(l[5]))) goto L_03D51C;
L_03D4AA:
    if (!(ListElemPosition(g[1987], l[0]) != -1)) goto L_03D50A;
L_03D4D4:
    l[21] = l[24] - l[2];
    l[22] = l[23] - l[3];
    goto L_03D516;
L_03D50A:
    return l[20]; /* VM result state+0x3e1f */
L_03D516:
    goto L_03D56C;
L_03D51C:
    NetDPGetShields(l[0], 97);
    l[2] = l[24] - l[2];
    l[3] = l[23] - l[3];
L_03D56C:
    if (!(l[2] < 0)) goto L_03D594;
L_03D582:
    l[2] = 0;
L_03D594:
    if (!(l[3] < 0)) goto L_03D5BC;
L_03D5AA:
    l[3] = 0;
L_03D5BC:
    if (!(l[0] == g[973])) goto L_03D5F2;
L_03D5D2:
    script_879(l[0]);
    goto L_03D622;
L_03D5F2:
    if (!(l[0] == g[1811])) goto L_03D622;
L_03D608:
    script_880(g[973]);
L_03D622:
    if (!(!(g[1826]) && l[0] == GetProperty(g[973], 126) && script_2185())) goto L_03D686;
L_03D66C:
    script_2221(l[0]);
L_03D686:
    if (!(l[8] == 2303)) goto L_03D6A8;
L_03D69C:
    return 0; /* VM result state+0x3e1f */
L_03D6A8:
    if (!(l[16])) goto L_03D6F6;
L_03D6B8:
    if (!(ARRAY_GET(l[16], l[10]) == 3)) goto L_03D6F0;
L_03D6E2:
    nop();
    return 0; /* VM result state+0x3e1f */
L_03D6F0:
    goto L_03D6F8;
L_03D6F6:
    nop();
L_03D6F8:
    l[12] = GetProperty(l[0], 77);
    if (!(l[12] > 0)) goto L_03D75A;
L_03D734:
    script_7954(l[12], l[2] + l[3]);
L_03D75A:
    if (!(l[4] > 0)) goto L_03D796;
L_03D770:
    script_7953(l[4], l[2] + l[3]);
L_03D796:
    l[20] = script_2292(l[0], l[10], l[2], l[3], l[13]);
    l[17] = ARRAY_HEADER_FIELD(l[13], 0);
    if (!(l[10] < l[17])) goto L_03DA30;
L_03D806:
    l[25] = 0;
    l[9] = script_2294(l[0], l[10], l[13], l[14], l[16], l[15], l[20], l[8], l[18], &l[25]);
    nop();
    if (!(g[982] && !(l[5]) && ListElemPosition(g[1987], l[0]) != -1)) goto L_03D8FE;
L_03D8AA:
    l[26] = l[25];
    NetDPSendDamage(l[0], l[10], l[21], l[22], l[4], 97, 11, 129, l[26]);
L_03D8FE:
    if (!(l[8])) goto L_03D93E;
L_03D90E:
    l[7] = CALL_SCRIPT_INDIRECT(l[8], l[0], l[10], l[9]);
    goto L_03D980;
L_03D93E:
    if (!(l[9] == -1)) goto L_03D96E;
L_03D956:
    l[7] = 1;
    goto L_03D980;
L_03D96E:
    l[7] = 0;
L_03D980:
    nop();
    if (!(l[7])) goto L_03D9CA;
L_03D992:
    script_2078(l[0], l[4], 0);
    return -1; /* VM result state+0x3e1f */
    goto L_03DA1E;
L_03D9CA:
    script_2306(l[0], l[10], l[20], l[9]);
    script_2307(l[0], l[10], l[20], l[9]);
L_03DA1E:
    return l[20]; /* VM result state+0x3e1f */
    goto L_03DA3E;
L_03DA30:
    nop();
    return l[20]; /* VM result state+0x3e1f */
L_03DA3E:
    goto L_03DA52;
L_03DA44:
    nop();
    return l[20]; /* VM result state+0x3e1f */
