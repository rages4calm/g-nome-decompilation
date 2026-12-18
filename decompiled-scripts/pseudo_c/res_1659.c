/* G-NOME script resource #1659 (script ordinal 274)
 * script-image virtual address (relative): 0x00017C94; size 0x1AE (430 bytes)
 * file offset 0x00031349; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = GetProperty(l[0], 102);
    switch (l[2]) {
      case 0: goto L_017D4E;
      case 1: goto L_017D62;
      case 2: goto L_017D86;
      case 3: goto L_017DAA;
      default: goto L_017D20;
    }
L_017CD0:
    return; /* halt */
    goto L_017D68;
L_017CD8:
    l[2] = 0;
    goto L_017D68;
L_017CF0:
    l[2] = 1;
    goto L_017D68;
L_017D08:
    l[2] = 2;
    goto L_017D68;
L_017D20:
    l[2] = 3;
    goto L_017D68;
/* --- embedded 0xdc table: 4 x 12 bytes at 0x00017D38..0x00017D68, owner L_017CBA --- */
/*   [ 0] 0x00017D38: tag=0x00dc value=0 -> L_017D4E (delta +22) flag=0 */
/*   [ 1] 0x00017D44: tag=0x00dc value=1 -> L_017D62 (delta +30) flag=0 */
/*   [ 2] 0x00017D50: tag=0x00dc value=2 -> L_017D86 (delta +54) flag=0 */
/*   [ 3] 0x00017D5C: tag=0x00dc value=3 -> L_017DAA (delta +78) flag=0 */

L_017D68:
    l[3] = script_1660(l[1]);
    l[4] = ARRAY_GET(1281, l[3], 23) * 15 / 10;
    if (!(script_1665(l[0], l[2]) > -1)) goto L_017E18;
L_017DE8:
    script_1658(l[0], l[2], l[1], l[4]);
    goto L_017E42;
L_017E18:
    script_1656(l[0], l[1], l[4], l[2]);
