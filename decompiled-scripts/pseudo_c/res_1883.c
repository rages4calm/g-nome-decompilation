/* G-NOME script resource #1883 (script ordinal 395)
 * script-image virtual address (relative): 0x000209EA; size 0x12A (298 bytes)
 * file offset 0x0003A09F; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    switch (RANDOM_RANGE(1, 4)) {
      case 1: goto L_020B0E;
      case 2: goto L_020B4E;
      case 3: goto L_020B8E;
      case 4: goto L_020BCE;
      default: goto L_020B14;
    }
L_020A14:
    script_1882(l[0], l[1], 1798, 0, 1);
    goto L_020B14;
L_020A48:
    script_1882(l[0], l[1], 1801, 0, 1);
    goto L_020B14;
L_020A7C:
    script_1882(l[0], l[1], 1804, 0, 1);
    goto L_020B14;
L_020AB0:
    script_1882(l[0], l[1], 1807, 0, 1);
    goto L_020B14;
/* --- embedded 0xdc table: 4 x 12 bytes at 0x00020AE4..0x00020B14, owner L_0209EA --- */
/*   [ 0] 0x00020AE4: tag=0x00dc value=1 -> L_020B0E (delta +42) flag=0 */
/*   [ 1] 0x00020AF0: tag=0x00dc value=2 -> L_020B4E (delta +94) flag=0 */
/*   [ 2] 0x00020AFC: tag=0x00dc value=3 -> L_020B8E (delta +146) flag=0 */
/*   [ 3] 0x00020B08: tag=0x00dc value=4 -> L_020BCE (delta +198) flag=0 */

