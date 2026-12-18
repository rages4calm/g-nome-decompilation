/* G-NOME script resource #1886 (script ordinal 398)
 * script-image virtual address (relative): 0x00020BDA; size 0x1A4 (420 bytes)
 * file offset 0x0003A28F; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = RANDOM_RANGE(1, 3);
    switch (l[1]) {
      case 1: goto L_020D70;
      case 2: goto L_020DE8;
      case 3: goto L_020E60;
      default: goto L_020D7E;
    }
L_020C16:
    script_1882(l[0], 0, 1872, GetProperty(l[0], 56) * 9 / 100 - GetProperty(l[0], 7), 0);
    goto L_020D7E;
L_020C82:
    script_1882(l[0], 0, 1875, GetProperty(l[0], 56) * 9 / 100 - GetProperty(l[0], 7), 0);
    goto L_020D7E;
L_020CEE:
    script_1882(l[0], 0, 1878, GetProperty(l[0], 56) * 9 / 100 - GetProperty(l[0], 7), 0);
    goto L_020D7E;
/* --- embedded 0xdc table: 3 x 12 bytes at 0x00020D5A..0x00020D7E, owner L_020C00 --- */
/*   [ 0] 0x00020D5A: tag=0x00dc value=1 -> L_020D70 (delta +22) flag=0 */
/*   [ 1] 0x00020D66: tag=0x00dc value=2 -> L_020DE8 (delta +130) flag=0 */
/*   [ 2] 0x00020D72: tag=0x00dc value=3 -> L_020E60 (delta +238) flag=0 */

