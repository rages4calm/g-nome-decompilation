/* G-NOME script resource #379 (script ordinal 90)
 * script-image virtual address (relative): 0x0000436C; size 0x642 (1602 bytes)
 * file offset 0x0001DA21; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[1] < -1 || l[1] > 5)) goto L_004396;
L_004394:
    return; /* halt */
L_004396:
    l[3] = g[1811];
    if (!(!(l[3]))) goto L_0043CC;
L_0043BA:
    l[3] = l[0];
L_0043CC:
    if (!(!(l[3]))) goto L_0043E0;
L_0043DE:
    return; /* halt */
L_0043E0:
    l[4] = -1;
    if (!(l[1] > -1)) goto L_004424;
L_00440C:
    l[4] = *(uint32_t*)(&g[1214] + (l[1])*4);
L_004424:
    if (!(!(l[4]) || l[0] == l[4])) goto L_004448;
L_004446:
    return; /* halt */
L_004448:
    l[5] = 0;
    l[6] = 0;
    l[7] = 0;
    l[8] = 0;
    l[9] = 2;
    if (!(l[4] != -1)) goto L_0044E0;
L_0044BA:
    l[8] = GetProperty(l[4], 0);
L_0044E0:
    switch (l[2]) {
      case 2019: goto L_0048EE;
      case 2023: goto L_00493C;
      case 2016: goto L_0049EE;
      case 2018: goto L_004AB8;
      case 2024: goto L_004B82;
      case 10: goto L_004BA6;
      case 8: goto L_004BEE;
      case 7: goto L_004C12;
      case 6: goto L_004C36;
      case 9: goto L_004C5A;
      case 12: goto L_004D20;
      default: goto L_00495C;
    }
L_0044F6:
    if (!(l[3] == l[4])) goto L_00450E;
L_00450C:
    return; /* halt */
L_00450E:
    l[5] = 0;
    l[7] = 60;
    goto L_00495C;
L_004538:
    if (!(l[3] == l[4])) goto L_004550;
L_00454E:
    return; /* halt */
L_004550:
    l[5] = 2000;
    if (!(l[8] < 100)) goto L_004590;
L_004578:
    l[6] = 500;
    goto L_0045C6;
L_004590:
    l[2] = 2029;
    l[5] = 1000;
    l[6] = 2000;
L_0045C6:
    l[7] = 0;
    goto L_00495C;
L_0045DE:
    if (!(l[3] == l[4])) goto L_0045F6;
L_0045F4:
    return; /* halt */
L_0045F6:
    l[5] = 100;
    l[7] = 80;
    if (!(l[4] > 0)) goto L_004684;
L_004630:
    if (!(l[8] >= 100)) goto L_004658;
L_004646:
    l[5] = 750;
L_004658:
    l[6] = GetProperty(l[4], 35);
    goto L_004696;
L_004684:
    l[6] = 100;
L_004696:
    goto L_00495C;
L_00469C:
    if (!(l[3] == l[4])) goto L_0046B4;
L_0046B2:
    return; /* halt */
L_0046B4:
    l[7] = 100;
    l[5] = 100;
    if (!(l[4] > 0)) goto L_004742;
L_0046EE:
    if (!(l[8] > 100)) goto L_004716;
L_004704:
    l[5] = 750;
L_004716:
    l[6] = GetProperty(l[4], 35);
    goto L_004754;
L_004742:
    l[6] = 100;
L_004754:
    goto L_00495C;
L_00475A:
    l[5] = 2000;
    goto L_00495C;
L_004772:
    l[7] = 75;
    l[9] = 10;
    l[2] = 2017;
    goto L_00495C;
L_0047AE:
    l[9] = 8;
    goto L_00495C;
L_0047C6:
    l[9] = 7;
    goto L_00495C;
L_0047DE:
    l[9] = 6;
    goto L_00495C;
L_0047F6:
    l[9] = 9;
    if (!(l[3] == l[4])) goto L_004820;
L_00481E:
    return; /* halt */
L_004820:
    l[5] = 0;
    l[7] = 75;
    if (!(l[4] > 0)) goto L_004886;
L_00485A:
    l[6] = GetProperty(l[4], 35);
    goto L_004898;
L_004886:
    l[6] = 100;
L_004898:
    l[2] = 2016;
    goto L_00495C;
L_0048B0:
    script_402(l[0], l[4]);
    return; /* halt */
    goto L_00495C;
/* --- embedded 0xdc table: 11 x 12 bytes at 0x000048D8..0x0000495C, owner L_0044E0 --- */
/*   [ 0] 0x000048D8: tag=0x00dc value=2019 -> L_0048EE (delta +22) flag=0 */
/*   [ 1] 0x000048E4: tag=0x00dc value=2023 -> L_00493C (delta +88) flag=0 */
/*   [ 2] 0x000048F0: tag=0x00dc value=2016 -> L_0049EE (delta +254) flag=0 */
/*   [ 3] 0x000048FC: tag=0x00dc value=2018 -> L_004AB8 (delta +444) flag=0 */
/*   [ 4] 0x00004908: tag=0x00dc value=2024 -> L_004B82 (delta +634) flag=0 */
/*   [ 5] 0x00004914: tag=0x00dc value=10 -> L_004BA6 (delta +658) flag=0 */
/*   [ 6] 0x00004920: tag=0x00dc value=8 -> L_004BEE (delta +718) flag=0 */
/*   [ 7] 0x0000492C: tag=0x00dc value=7 -> L_004C12 (delta +742) flag=0 */
/*   [ 8] 0x00004938: tag=0x00dc value=6 -> L_004C36 (delta +766) flag=0 */
/*   [ 9] 0x00004944: tag=0x00dc value=9 -> L_004C5A (delta +790) flag=0 */
/*   [10] 0x00004950: tag=0x00dc value=12 -> L_004D20 (delta +976) flag=0 */

L_00495C:
    script_398(l[0], l[4], 0, l[9], l[2], l[3], l[5], l[6], l[7], 0, -1, 1);
