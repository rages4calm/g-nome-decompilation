/* G-NOME script resource #394 (script ordinal 104)
 * script-image virtual address (relative): 0x00005556; size 0x572 (1394 bytes)
 * file offset 0x0001EC0B; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[3] = 0;
    if (!(!(l[0]) || l[0] == g[973])) goto L_00558E;
L_00558A:
    nop();
    return; /* halt */
L_00558E:
    if (!(l[1] == 2 || l[1] == 1)) goto L_0055C8;
L_0055B6:
    l[1] = l[2];
L_0055C8:
    l[4] = script_325(l[0], 14);
    if (!(GetProperty(l[0], 78))) goto L_00564A;
L_005612:
    l[4] = script_325(GetProperty(l[0], 78), 14);
L_00564A:
    if (!(l[4] == 0)) goto L_005662;
L_005660:
    return; /* halt */
L_005662:
    if (!(l[4] == 209)) goto L_00568A;
L_005678:
    l[3] = 0;
L_00568A:
    if (!(l[4] == 210)) goto L_0056B2;
L_0056A0:
    l[3] = 1;
L_0056B2:
    if (!(l[4] == 211)) goto L_0056DA;
L_0056C8:
    l[3] = 2;
L_0056DA:
    if (!(l[4] == 212)) goto L_005702;
L_0056F0:
    l[3] = 3;
L_005702:
    switch (l[1]) {
      case 2019: goto L_005A4E;
      case 2029: goto L_005AA2;
      case 2023: goto L_005AAE;
      case 2016: goto L_005B02;
      case 9: goto L_005B56;
      case 2018: goto L_005BAA;
      case 8: goto L_005BFE;
      case 7: goto L_005C52;
      case 2024: goto L_005CA6;
      case 6: goto L_005CFA;
      case 12: goto L_005D4E;
      case 10: goto L_005DA2;
      default: goto L_005A30;
    }
L_005718:
    script_334(ARRAY_GET(392, l[3], 1), 1, 0, 0);
    goto L_005AC8;
L_005760:
    script_334(ARRAY_GET(392, l[3], 2), 1, 0, 0);
    goto L_005AC8;
L_0057A8:
    script_334(ARRAY_GET(392, l[3], 3), 1, 0, 0);
    goto L_005AC8;
L_0057F0:
    script_334(ARRAY_GET(392, l[3], 4), 1, 0, 0);
    goto L_005AC8;
L_005838:
    script_334(ARRAY_GET(392, l[3], 5), 1, 0, 0);
    goto L_005AC8;
L_005880:
    script_334(ARRAY_GET(392, l[3], 6), 1, 0, 0);
    goto L_005AC8;
L_0058C8:
    script_334(ARRAY_GET(392, l[3], 7), 1, 0, 0);
    goto L_005AC8;
L_005910:
    script_334(ARRAY_GET(392, l[3], 8), 1, 0, 0);
    goto L_005AC8;
L_005958:
    script_334(ARRAY_GET(392, l[3], 9), 1, 0, 0);
    goto L_005AC8;
L_0059A0:
    script_334(ARRAY_GET(392, l[3], 9), 1, 0, 0);
    goto L_005AC8;
L_0059E8:
    script_334(ARRAY_GET(392, l[3], 10), 1, 0, 0);
    goto L_005AC8;
L_005A30:
    nop();
    goto L_005AC8;
/* --- embedded 0xdc table: 12 x 12 bytes at 0x00005A38..0x00005AC8, owner L_005702 --- */
/*   [ 0] 0x00005A38: tag=0x00dc value=2019 -> L_005A4E (delta +22) flag=0 */
/*   [ 1] 0x00005A44: tag=0x00dc value=2029 -> L_005AA2 (delta +94) flag=0 */
/*   [ 2] 0x00005A50: tag=0x00dc value=2023 -> L_005AAE (delta +94) flag=0 */
/*   [ 3] 0x00005A5C: tag=0x00dc value=2016 -> L_005B02 (delta +166) flag=0 */
/*   [ 4] 0x00005A68: tag=0x00dc value=9 -> L_005B56 (delta +238) flag=0 */
/*   [ 5] 0x00005A74: tag=0x00dc value=2018 -> L_005BAA (delta +310) flag=0 */
/*   [ 6] 0x00005A80: tag=0x00dc value=8 -> L_005BFE (delta +382) flag=0 */
/*   [ 7] 0x00005A8C: tag=0x00dc value=7 -> L_005C52 (delta +454) flag=0 */
/*   [ 8] 0x00005A98: tag=0x00dc value=2024 -> L_005CA6 (delta +526) flag=0 */
/*   [ 9] 0x00005AA4: tag=0x00dc value=6 -> L_005CFA (delta +598) flag=0 */
/*   [10] 0x00005AB0: tag=0x00dc value=12 -> L_005D4E (delta +670) flag=0 */
/*   [11] 0x00005ABC: tag=0x00dc value=10 -> L_005DA2 (delta +742) flag=0 */

