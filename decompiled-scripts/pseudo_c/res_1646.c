/* G-NOME script resource #1646 (script ordinal 261)
 * script-image virtual address (relative): 0x00016586; size 0xDA (218 bytes)
 * file offset 0x0002FC3B; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = 0;
    switch (l[0]) {
      case 1298: goto L_016624;
      case 1302: goto L_016648;
      case 1300: goto L_01666C;
      case 1304: goto L_016690;
      default: goto L_01663E;
    }
L_0165AE:
    l[2] = 1299;
    goto L_01663E;
L_0165C6:
    l[2] = 1303;
    goto L_01663E;
L_0165DE:
    l[2] = 1301;
    goto L_01663E;
L_0165F6:
    l[2] = 1305;
    goto L_01663E;
/* --- embedded 0xdc table: 4 x 12 bytes at 0x0001660E..0x0001663E, owner L_016598 --- */
/*   [ 0] 0x0001660E: tag=0x00dc value=1298 -> L_016624 (delta +22) flag=0 */
/*   [ 1] 0x0001661A: tag=0x00dc value=1302 -> L_016648 (delta +46) flag=0 */
/*   [ 2] 0x00016626: tag=0x00dc value=1300 -> L_01666C (delta +70) flag=0 */
/*   [ 3] 0x00016632: tag=0x00dc value=1304 -> L_016690 (delta +94) flag=0 */

L_01663E:
    if (!(l[2])) goto L_016660;
L_01664E:
    SET_UI_TEXT(ui=l[2], value=l[1], fmt="%i" /* STR 0x811b = key4+0x11b */, formatted=1);
