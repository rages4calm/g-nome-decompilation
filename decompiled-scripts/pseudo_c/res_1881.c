/* G-NOME script resource #1881 (script ordinal 393)
 * script-image virtual address (relative): 0x000204EC; size 0x1E6 (486 bytes)
 * file offset 0x00039BA1; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[3] = 0;
    if (!(l[2] == 0)) goto L_020544;
L_020514:
    l[3] = ARRAY_GET(1281, l[1], 20);
    goto L_020694;
L_020544:
    if (!(l[2] == -1 || l[2] > 240 && l[2] != 270)) goto L_02066A;
L_02057E:
    l[3] = ARRAY_GET(1281, l[1], 21);
    if (!(l[3] == 2534)) goto L_020664;
L_0205BE:
    switch (g[1852]) {
      case 0: goto L_02064A;
      case 3: goto L_02066E;
      case 2: goto L_020692;
      case 1: goto L_0206B6;
      default: goto L_020664;
    }
L_0205D4:
    l[3] = 1858;
    goto L_020664;
L_0205EC:
    l[3] = 1864;
    goto L_020664;
L_020604:
    l[3] = 1861;
    goto L_020664;
L_02061C:
    l[3] = 1867;
    goto L_020664;
/* --- embedded 0xdc table: 4 x 12 bytes at 0x00020634..0x00020664, owner L_0205BE --- */
/*   [ 0] 0x00020634: tag=0x00dc value=0 -> L_02064A (delta +22) flag=0 */
/*   [ 1] 0x00020640: tag=0x00dc value=3 -> L_02066E (delta +46) flag=0 */
/*   [ 2] 0x0002064C: tag=0x00dc value=2 -> L_020692 (delta +70) flag=0 */
/*   [ 3] 0x00020658: tag=0x00dc value=1 -> L_0206B6 (delta +94) flag=0 */

L_020664:
    goto L_020694;
L_02066A:
    l[3] = ARRAY_GET(1281, l[1], 22);
L_020694:
    if (!(l[3])) goto L_0206D2;
L_0206A4:
    script_1882(l[0], 0, l[3], 0, 1);
