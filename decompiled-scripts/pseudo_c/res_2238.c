/* G-NOME script resource #2238 (script ordinal 713)
 * script-image virtual address (relative): 0x000378FC; size 0x2BC (700 bytes)
 * file offset 0x00050FB1; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[5] = GetProperty(l[0], 42);
    switch (l[3]) {
      case 9: goto L_037B1A;
      case 9: goto L_037B26;
      case 4: goto L_037B32;
      case 6: goto L_037B3E;
      case 14: goto L_037B4A;
      case 10: goto L_037B56;
      case 5: goto L_037B62;
      case 1: goto L_037BFA;
      case 13: goto L_037C06;
      case 3: goto L_037C24;
      case 2: goto L_037C30;
      case 7: goto L_037C4E;
      case 16: goto L_037CE2;
      case 8: goto L_037CEE;
      default: goto L_037AFC;
    }
L_037938:
    StopProjectileObject(l[0], l[1], l[4]);
    script_1689(l[0], l[2]);
    if (!(l[5])) goto L_0379B0;
L_03798C:
    SetProperty(l[5], 62, l[1]);
L_0379B0:
    return -1; /* VM result state+0x3e1f */
    goto L_037BAC;
L_0379C4:
    return 0; /* VM result state+0x3e1f */
    goto L_037BAC;
L_0379D6:
    return 0; /* VM result state+0x3e1f */
    goto L_037BAC;
L_0379E8:
    l[6] = script_2235(l[0], l[1], l[2], l[4]);
    if (!(l[6] == -1 && l[5])) goto L_037A5E;
L_037A3A:
    SetProperty(l[5], 62, l[1]);
L_037A5E:
    return l[6]; /* VM result state+0x3e1f */
    goto L_037BAC;
L_037A70:
    StopProjectileObject(l[0], l[1], l[4]);
    script_1689(l[0], l[2]);
    if (!(l[5])) goto L_037AE8;
L_037AC4:
    SetProperty(l[5], 62, l[1]);
L_037AE8:
    return -1; /* VM result state+0x3e1f */
    goto L_037BAC;
L_037AFC:
    nop();
    goto L_037BAC;
/* --- embedded 0xdc table: 14 x 12 bytes at 0x00037B04..0x00037BAC, owner L_037922 --- */
/*   [ 0] 0x00037B04: tag=0x00dc value=9 -> L_037B1A (delta +22) flag=0 */
/*   [ 1] 0x00037B10: tag=0x00dc value=9 -> L_037B26 (delta +22) flag=0 */
/*   [ 2] 0x00037B1C: tag=0x00dc value=4 -> L_037B32 (delta +22) flag=0 */
/*   [ 3] 0x00037B28: tag=0x00dc value=6 -> L_037B3E (delta +22) flag=0 */
/*   [ 4] 0x00037B34: tag=0x00dc value=14 -> L_037B4A (delta +22) flag=0 */
/*   [ 5] 0x00037B40: tag=0x00dc value=10 -> L_037B56 (delta +22) flag=0 */
/*   [ 6] 0x00037B4C: tag=0x00dc value=5 -> L_037B62 (delta +22) flag=0 */
/*   [ 7] 0x00037B58: tag=0x00dc value=1 -> L_037BFA (delta +162) flag=0 */
/*   [ 8] 0x00037B64: tag=0x00dc value=13 -> L_037C06 (delta +162) flag=0 */
/*   [ 9] 0x00037B70: tag=0x00dc value=3 -> L_037C24 (delta +180) flag=0 */
/*   [10] 0x00037B7C: tag=0x00dc value=2 -> L_037C30 (delta +180) flag=0 */
/*   [11] 0x00037B88: tag=0x00dc value=7 -> L_037C4E (delta +198) flag=0 */
/*   [12] 0x00037B94: tag=0x00dc value=16 -> L_037CE2 (delta +334) flag=0 */
/*   [13] 0x00037BA0: tag=0x00dc value=8 -> L_037CEE (delta +334) flag=0 */

L_037BAC:
    return 0; /* VM result state+0x3e1f */
