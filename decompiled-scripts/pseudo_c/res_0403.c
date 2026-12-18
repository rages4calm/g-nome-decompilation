/* G-NOME script resource #403 (script ordinal 113)
 * script-image virtual address (relative): 0x00005D94; size 0xADA (2778 bytes)
 * file offset 0x0001F449; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = GetProperty(l[0], 53);
    l[3] = 0;
    if (!(!(GetProperty(l[0], 77)))) goto L_005DF2;
L_005DF0:
    return; /* halt */
L_005DF2:
    if (!(!(l[1]) || ListGetElem(l[1], 14) <= 0)) goto L_005E2A;
L_005E28:
    return; /* halt */
L_005E2A:
    l[7] = ListGetElem(l[1], 0);
    if (!(!(l[7]))) goto L_005E88;
L_005E62:
    ListSetElem(l[1], 11, 1);
    return; /* halt */
L_005E88:
    l[4] = ListGetElem(l[1], 2);
    l[6] = ListGetElem(l[1], 1);
    if (!(l[6] == -1)) goto L_005FCC;
L_005EEC:
    if (!(script_2081(l[0], 54) != script_2081(l[7], 54) && l[4] != 6 && l[4] != 12)) goto L_005FBA;
L_005F4A:
    ListSetElem(l[1], 11, 1);
    if (!(l[6] == g[973])) goto L_005FB2;
L_005F84:
    script_393(ListGetElem(l[1], 3));
L_005FB2:
    return; /* halt */
    goto L_005FCC;
L_005FBA:
    l[6] = l[0];
L_005FCC:
    if (!(l[6] == l[7])) goto L_006008;
L_005FE2:
    ListSetElem(l[1], 11, 1);
    return; /* halt */
L_006008:
    if (!(l[6] != l[0])) goto L_006088;
L_00601E:
    ListSetElem(l[1], 11, 1);
    if (!(l[6] == g[973])) goto L_006086;
L_006058:
    script_395(ListGetElem(l[1], 3));
L_006086:
    return; /* halt */
L_006088:
    if (!(ListGetElem(l[1], 11))) goto L_0060AE;
L_0060AC:
    return; /* halt */
L_0060AE:
    l[8] = ListGetElem(l[1], 3);
    l[9] = ListGetElem(l[1], 4);
    l[10] = ListGetElem(l[1], 5);
    l[11] = ListGetElem(l[1], 6);
    l[12] = ListGetElem(l[1], 7);
    l[13] = ListGetElem(l[1], 8);
    l[14] = ListGetElem(l[1], 9);
    switch (l[4]) {
      case 12: goto L_006752;
      case 1: goto L_0067D2;
      case 2: goto L_006846;
      case 9: goto L_0068C0;
      case 8: goto L_0068F8;
      case 10: goto L_00697E;
      case 7: goto L_006AB8;
      case 6: goto L_006B62;
      case 3: goto L_006BA4;
      case 4: goto L_006BEE;
      case 11: goto L_006CB8;
      case 5: goto L_006D00;
      default: goto L_0067D2;
    }
L_0061C8:
    if (!(script_2081(l[0], 54) == script_2081(l[7], 54))) goto L_006236;
L_006204:
    script_409(l[0], GetProperty(l[7], 113));
L_006236:
    goto L_0067D2;
L_00623C:
    l[5] = getHighestPriority(l[0]);
    setNextTask(l[0], l[8], l[5], l[9], l[10], l[11], l[12], l[13], l[14]);
    goto L_0067D2;
L_0062A4:
    l[5] = getHighestPriority(l[0]) + 1;
    setCurrentTask(l[0], l[8], l[5], l[9], l[10], l[11], l[12], l[13], l[14]);
    goto L_0067D2;
L_006312:
    l[0] = script_2121(l[0], l[9]);
    goto L_0067D2;
L_00633E:
    if (!(GetProperty(l[0], 77))) goto L_0063B2;
L_006362:
    if (!(GetProperty(l[0], 0) >= 100)) goto L_0063B2;
L_00638C:
    l[0] = script_2241(l[0], g[982]);
L_0063B2:
    goto L_0067D2;
L_0063B8:
    if (!(GetProperty(l[0], 0) >= 100)) goto L_006468;
L_0063E2:
    if (!(GetProperty(l[0], 77))) goto L_006468;
L_006406:
    if (!(GetProperty(l[0], 0) >= 100)) goto L_006468;
L_006430:
    l[10] = l[0];
    l[0] = script_2241(l[0], g[982]);
L_006468:
    if (!(l[0])) goto L_0064E0;
L_006478:
    l[5] = getHighestPriority(l[0]) + 1;
    setCurrentTask(l[0], 2017, l[5], l[9], l[10], l[11], l[12], l[13], l[14]);
L_0064E0:
    goto L_0067D2;
L_0064E6:
    l[15] = GetProperty(l[0], 60);
    if (!(l[15] > -1)) goto L_006544;
L_006524:
    completeTask(l[0], l[15]);
L_006544:
    script_2064(l[0], 0);
    script_421(l[0]);
    goto L_0067D2;
L_006584:
    if (!(g[1221])) goto L_0065B4;
L_006594:
    CALL_SCRIPT_INDIRECT(g[1221], l[0], l[7]);
L_0065B4:
    goto L_0067D2;
L_0065BA:
    script_397(l[0], l[7], ListGetElem(l[1], 3));
    goto L_0067D2;
L_0065F8:
    l[16] = ListGetElem(l[1], 3);
    l[17] = ListGetElem(l[1], 4);
    ListSetElem(l[1], 15, l[7]);
    ListSetElem(l[1], 16, l[16]);
    ListSetElem(l[1], 17, l[17]);
    goto L_0067D2;
L_0066B6:
    if (!(l[0] != l[7])) goto L_0066EC;
L_0066CC:
    script_2330(l[0], l[7]);
L_0066EC:
    goto L_0067D2;
L_0066F2:
    script_394(l[7], ListGetElem(l[1], 3), ListGetElem(l[1], 4));
    goto L_0067D2;
/* --- embedded 0xdc table: 12 x 12 bytes at 0x00006742..0x000067D2, owner L_0061B8 --- */
/*   [ 0] 0x00006742: tag=0x00dc value=12 -> L_006752 (delta +16) flag=0 */
/*   [ 1] 0x0000674E: tag=0x00dc value=1 -> L_0067D2 (delta +132) flag=0 */
/*   [ 2] 0x0000675A: tag=0x00dc value=2 -> L_006846 (delta +236) flag=0 */
/*   [ 3] 0x00006766: tag=0x00dc value=9 -> L_0068C0 (delta +346) flag=0 */
/*   [ 4] 0x00006772: tag=0x00dc value=8 -> L_0068F8 (delta +390) flag=0 */
/*   [ 5] 0x0000677E: tag=0x00dc value=10 -> L_00697E (delta +512) flag=0 */
/*   [ 6] 0x0000678A: tag=0x00dc value=7 -> L_006AB8 (delta +814) flag=0 */
/*   [ 7] 0x00006796: tag=0x00dc value=6 -> L_006B62 (delta +972) flag=0 */
/*   [ 8] 0x000067A2: tag=0x00dc value=3 -> L_006BA4 (delta +1026) flag=0 */
/*   [ 9] 0x000067AE: tag=0x00dc value=4 -> L_006BEE (delta +1088) flag=0 */
/*   [10] 0x000067BA: tag=0x00dc value=11 -> L_006CB8 (delta +1278) flag=0 */
/*   [11] 0x000067C6: tag=0x00dc value=5 -> L_006D00 (delta +1338) flag=0 */

L_0067D2:
    ListSetElem(l[1], 11, 1);
    if (!(ListGetElem(l[1], 12))) goto L_00686E;
L_00681A:
    script_396(0, l[0], ListGetElem(l[1], 0), ListGetElem(l[1], 2), l[8]);
