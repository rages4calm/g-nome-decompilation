/* G-NOME script resource #2538 (script ordinal 865)
 * script-image virtual address (relative): 0x0004AA4A; size 0x2B4 (692 bytes)
 * file offset 0x000640FF; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    script_2514(l[0]);
    SetGroundFlag(1);
    script_1655(1872);
    script_1655(1875);
    script_1655(1878);
    script_1655(1798);
    script_1655(1801);
    script_1655(1804);
    script_1655(1807);
    script_1655(1855);
    RES_CMD_75(1270);
    RES_CMD_75(1272);
    l[2] = script_1660(32);
    l[3] = ARRAY_GET(1281, l[2], 11);
    if (!(l[3])) goto L_04ABD2;
L_04ABB8:
    DSLoadWave(l[3]);
L_04ABD2:
    l[4] = ARRAY_GET(1281, l[2], 9);
    if (!(l[4])) goto L_04AC3E;
L_04AC0C:
    script_2084(CALL_SCRIPT_INDIRECT(l[4], 0, 0, 0));
L_04AC3E:
    switch (l[0]) {
      case 0: goto L_04ACCA;
      case 3: goto L_04ACEE;
      case 2: goto L_04AD12;
      case 1: goto L_04AD36;
      default: goto L_04ACE4;
    }
L_04AC54:
    l[1] = 1858;
    goto L_04ACE4;
L_04AC6C:
    l[1] = 1864;
    goto L_04ACE4;
L_04AC84:
    l[1] = 1861;
    goto L_04ACE4;
L_04AC9C:
    l[1] = 1867;
    goto L_04ACE4;
/* --- embedded 0xdc table: 4 x 12 bytes at 0x0004ACB4..0x0004ACE4, owner L_04AC3E --- */
/*   [ 0] 0x0004ACB4: tag=0x00dc value=0 -> L_04ACCA (delta +22) flag=0 */
/*   [ 1] 0x0004ACC0: tag=0x00dc value=3 -> L_04ACEE (delta +46) flag=0 */
/*   [ 2] 0x0004ACCC: tag=0x00dc value=2 -> L_04AD12 (delta +70) flag=0 */
/*   [ 3] 0x0004ACD8: tag=0x00dc value=1 -> L_04AD36 (delta +94) flag=0 */

L_04ACE4:
    script_1655(l[1]);
