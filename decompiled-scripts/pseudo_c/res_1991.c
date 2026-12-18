/* G-NOME script resource #1991 (script ordinal 488)
 * script-image virtual address (relative): 0x0002491C; size 0x4EC (1260 bytes)
 * file offset 0x0003DFD1; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[975] && g[975] != g[973])) goto L_024E08;
L_02493E:
    switch (l[0]) {
      case 0: goto L_024DA6;
      case 1: goto L_024DF0;
      case 2: goto L_024E7C;
      case 3: goto L_024F08;
      case 4: goto L_024F94;
      case 5: goto L_02500C;
      case 6: goto L_025084;
      case 7: goto L_0250FC;
      case 8: goto L_025174;
      case 9: goto L_0251EC;
      default: goto L_024E08;
    }
L_024954:
    SetProperty(g[975], 54, !(GetProperty(g[975], 54)));
    goto L_024E08;
L_024992:
    if (!(!(script_2080(g[973], g[975])))) goto L_024A0C;
L_0249B6:
    setCurrentTask(g[975], 2016, 5, g[973], 0, GetProperty(g[975], 35), 0, 0, 0);
L_024A0C:
    goto L_024E08;
L_024A12:
    if (!(!(script_2080(g[973], g[975])))) goto L_024A8C;
L_024A36:
    setCurrentTask(g[975], 2018, 5, g[973], 1000, GetProperty(g[975], 35), 0, 0, 0);
L_024A8C:
    goto L_024E08;
L_024A92:
    if (!(!(script_2080(g[973], g[975])))) goto L_024B0C;
L_024AB6:
    setCurrentTask(g[975], 2030, 5, g[973], 1000, GetProperty(g[975], 35), 0, 0, 0);
L_024B0C:
    goto L_024E08;
L_024B12:
    if (!(script_2080(g[973], g[975]))) goto L_024B78;
L_024B36:
    setCurrentTask(g[975], 2025, 5, g[973], 0, 0, 0, 0, 0);
L_024B78:
    goto L_024E08;
L_024B7E:
    if (!(script_2080(g[973], g[975]))) goto L_024BE4;
L_024BA2:
    setCurrentTask(g[975], 2027, 5, g[973], 0, 0, 0, 0, 0);
L_024BE4:
    goto L_024E08;
L_024BEA:
    if (!(!(script_2080(g[973], g[975])))) goto L_024C50;
L_024C0E:
    setCurrentTask(g[975], 2029, 5, g[973], 750, 2000, 0, 0, 0);
L_024C50:
    goto L_024E08;
L_024C56:
    if (!(!(script_2080(g[973], g[975])))) goto L_024CBC;
L_024C7A:
    setCurrentTask(g[975], 2023, 5, g[973], 2000, 500, 1, 0, 0);
L_024CBC:
    goto L_024E08;
L_024CC2:
    if (!(script_2080(g[973], g[975]))) goto L_024D28;
L_024CE6:
    setCurrentTask(g[975], 2019, 5, g[973], 0, 0, 0, 0, 0);
L_024D28:
    goto L_024E08;
L_024D2E:
    setCurrentTask(g[975], 2024, 5, 0, ObjectDistance(g[975], g[973]) + 5, 0, 0, 0, 0);
    goto L_024E08;
/* --- embedded 0xdc table: 10 x 12 bytes at 0x00024D90..0x00024E08, owner L_02493E --- */
/*   [ 0] 0x00024D90: tag=0x00dc value=0 -> L_024DA6 (delta +22) flag=0 */
/*   [ 1] 0x00024D9C: tag=0x00dc value=1 -> L_024DF0 (delta +84) flag=0 */
/*   [ 2] 0x00024DA8: tag=0x00dc value=2 -> L_024E7C (delta +212) flag=0 */
/*   [ 3] 0x00024DB4: tag=0x00dc value=3 -> L_024F08 (delta +340) flag=0 */
/*   [ 4] 0x00024DC0: tag=0x00dc value=4 -> L_024F94 (delta +468) flag=0 */
/*   [ 5] 0x00024DCC: tag=0x00dc value=5 -> L_02500C (delta +576) flag=0 */
/*   [ 6] 0x00024DD8: tag=0x00dc value=6 -> L_025084 (delta +684) flag=0 */
/*   [ 7] 0x00024DE4: tag=0x00dc value=7 -> L_0250FC (delta +792) flag=0 */
/*   [ 8] 0x00024DF0: tag=0x00dc value=8 -> L_025174 (delta +900) flag=0 */
/*   [ 9] 0x00024DFC: tag=0x00dc value=9 -> L_0251EC (delta +1008) flag=0 */

