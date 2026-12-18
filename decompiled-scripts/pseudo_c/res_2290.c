/* G-NOME script resource #2290 (script ordinal 754)
 * script-image virtual address (relative): 0x0003CFF6; size 0x17A (378 bytes)
 * file offset 0x000566AB; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[3] = 0;
    l[4] = GetProperty(l[0], 86);
    switch (l[1]) {
      case 0: goto L_03D102;
      case 1: goto L_03D126;
      case 2: goto L_03D17A;
      default: goto L_03D110;
    }
L_03D044:
    l[3] = l[2];
    goto L_03D110;
L_03D05C:
    l[3] = script_2289(l[0], l[2], l[4], GetProperty(l[0], 83));
    goto L_03D110;
L_03D0A4:
    l[3] = script_2289(l[0], l[2], l[4], GetProperty(l[0], 82));
    goto L_03D110;
/* --- embedded 0xdc table: 3 x 12 bytes at 0x0003D0EC..0x0003D110, owner L_03D02E --- */
/*   [ 0] 0x0003D0EC: tag=0x00dc value=0 -> L_03D102 (delta +22) flag=0 */
/*   [ 1] 0x0003D0F8: tag=0x00dc value=1 -> L_03D126 (delta +46) flag=0 */
/*   [ 2] 0x0003D104: tag=0x00dc value=2 -> L_03D17A (delta +118) flag=0 */

L_03D110:
    if (!(ARRAY_GET(GetProperty(l[0], 84), l[3], 3) == 2303)) goto L_03D164;
L_03D152:
    return 1; /* VM result state+0x3e1f */
    goto L_03D170;
L_03D164:
    return 0; /* VM result state+0x3e1f */
