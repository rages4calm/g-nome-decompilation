/* G-NOME script resource #2231 (script ordinal 706)
 * script-image virtual address (relative): 0x00036D94; size 0x26E (622 bytes)
 * file offset 0x00050449; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[7] = 0;
    nop();
    switch (l[2]) {
      case 7: goto L_036F4C;
      case 16: goto L_036F88;
      case 1: goto L_036F94;
      case 9: goto L_036FA0;
      case 9: goto L_036FAC;
      case 13: goto L_036FB8;
      case 2: goto L_036FC4;
      case 4: goto L_036FD0;
      case 6: goto L_036FDC;
      case 10: goto L_036FE8;
      case 5: goto L_036FF4;
      case 14: goto L_037000;
      case 11: goto L_037046;
      case 3: goto L_0370CE;
      case 8: goto L_037104;
      case 15: goto L_037140;
      default: goto L_036F2E;
    }
L_036DBE:
    l[7] = script_2234(l[0], l[1], l[3]);
    goto L_036FF6;
L_036DEE:
    l[7] = script_2233(l[0], l[1], l[2], l[3], l[4]);
    goto L_036FF6;
L_036E28:
    if (!(GetProperty(l[1], 42) == 1)) goto L_036E8C;
L_036E52:
    l[7] = script_2233(l[0], l[1], l[2], l[3], l[4]);
    goto L_036E9E;
L_036E8C:
    l[7] = 0;
L_036E9E:
    goto L_036FF6;
L_036EA4:
    script_2230(l[0], 7, 8);
    goto L_036FF6;
L_036ECE:
    l[7] = script_2236(l[0], l[3], l[1]);
    goto L_036FF6;
L_036EFE:
    l[7] = script_2237(l[0], l[3], l[1]);
    goto L_036FF6;
L_036F2E:
    nop();
    goto L_036FF6;
/* --- embedded 0xdc table: 16 x 12 bytes at 0x00036F36..0x00036FF6, owner L_036DA8 --- */
/*   [ 0] 0x00036F36: tag=0x00dc value=7 -> L_036F4C (delta +22) flag=0 */
/*   [ 1] 0x00036F42: tag=0x00dc value=16 -> L_036F88 (delta +70) flag=0 */
/*   [ 2] 0x00036F4E: tag=0x00dc value=1 -> L_036F94 (delta +70) flag=0 */
/*   [ 3] 0x00036F5A: tag=0x00dc value=9 -> L_036FA0 (delta +70) flag=0 */
/*   [ 4] 0x00036F66: tag=0x00dc value=9 -> L_036FAC (delta +70) flag=0 */
/*   [ 5] 0x00036F72: tag=0x00dc value=13 -> L_036FB8 (delta +70) flag=0 */
/*   [ 6] 0x00036F7E: tag=0x00dc value=2 -> L_036FC4 (delta +70) flag=0 */
/*   [ 7] 0x00036F8A: tag=0x00dc value=4 -> L_036FD0 (delta +70) flag=0 */
/*   [ 8] 0x00036F96: tag=0x00dc value=6 -> L_036FDC (delta +70) flag=0 */
/*   [ 9] 0x00036FA2: tag=0x00dc value=10 -> L_036FE8 (delta +70) flag=0 */
/*   [10] 0x00036FAE: tag=0x00dc value=5 -> L_036FF4 (delta +70) flag=0 */
/*   [11] 0x00036FBA: tag=0x00dc value=14 -> L_037000 (delta +70) flag=0 */
/*   [12] 0x00036FC6: tag=0x00dc value=11 -> L_037046 (delta +128) flag=0 */
/*   [13] 0x00036FD2: tag=0x00dc value=3 -> L_0370CE (delta +252) flag=0 */
/*   [14] 0x00036FDE: tag=0x00dc value=8 -> L_037104 (delta +294) flag=0 */
/*   [15] 0x00036FEA: tag=0x00dc value=15 -> L_037140 (delta +342) flag=0 */

L_036FF6:
    return l[7]; /* VM result state+0x3e1f */
