/* G-NOME script resource #2558 (script ordinal 874)
 * script-image virtual address (relative): 0x0004BCA2; size 0xE6 (230 bytes)
 * file offset 0x00065357; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    g[1855] = g[1854];
    g[1854] = l[0];
    switch (g[1854]) {
      case 0: goto L_04BD3A;
      case 1: goto L_04BD5E;
      case 2: goto L_04BD82;
      case 3: goto L_04BD8E;
      default: goto L_04BD54;
    }
L_04BCDC:
    g[1804] = 1979;
    goto L_04BD54;
L_04BCF4:
    g[1804] = 1978;
    goto L_04BD54;
L_04BD0C:
    g[1804] = 1980;
    goto L_04BD54;
/* --- embedded 0xdc table: 4 x 12 bytes at 0x0004BD24..0x0004BD54, owner L_04BCC6 --- */
/*   [ 0] 0x0004BD24: tag=0x00dc value=0 -> L_04BD3A (delta +22) flag=0 */
/*   [ 1] 0x0004BD30: tag=0x00dc value=1 -> L_04BD5E (delta +46) flag=0 */
/*   [ 2] 0x0004BD3C: tag=0x00dc value=2 -> L_04BD82 (delta +70) flag=0 */
/*   [ 3] 0x0004BD48: tag=0x00dc value=3 -> L_04BD8E (delta +70) flag=0 */

L_04BD54:
    MapActionKeys(2544, 2545, 2547, g[1854] + 2, g[1857]);
