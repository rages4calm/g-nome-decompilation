/* G-NOME script resource #1748 (script ordinal 363)
 * script-image virtual address (relative): 0x0001F1FE; size 0xDA (218 bytes)
 * file offset 0x000388B3; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = getCurrentAnimationType(l[0]);
    switch (l[1]) {
      case 5: goto L_01F2D6;
      case 7: goto L_01F328;
      default: goto L_01F2D8;
    }
L_01F234:
    installAnimationType(l[0], 9);
    script_2064(l[0], 10);
    goto L_01F2D8;
L_01F27A:
    installAnimationType(l[0], 10);
    script_2064(l[0], 10);
    goto L_01F2D8;
/* --- embedded 0xdc table: 2 x 12 bytes at 0x0001F2C0..0x0001F2D8, owner L_01F21E --- */
/*   [ 0] 0x0001F2C0: tag=0x00dc value=5 -> L_01F2D6 (delta +22) flag=0 */
/*   [ 1] 0x0001F2CC: tag=0x00dc value=7 -> L_01F328 (delta +92) flag=0 */

