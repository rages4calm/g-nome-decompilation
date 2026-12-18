/* G-NOME script resource #2165 (script ordinal 660)
 * script-image virtual address (relative): 0x00032FD2; size 0x1F0 (496 bytes)
 * file offset 0x0004C687; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[3] = GetProperty(l[0], 39);
    l[4] = GetProperty(l[0], 92);
    l[5] = 0;
    if (!(!(l[3]))) goto L_033044;
L_033042:
    return; /* halt */
L_033044:
    if (!(l[5] <= GetNumClumps(l[3]))) goto L_0331C2;
L_033068:
    switch (l[1]) {
      case 0: goto L_033194;
      case 1: goto L_0331CA;
      case 2: goto L_033258;
      case 3: goto L_03328E;
      default: goto L_0331AE;
    }
L_03307E:
    SetObjPerspective(l[0], l[5], l[2]);
    goto L_0331AE;
L_0330A8:
    if (!(script_2290(l[0], l[4], l[5]))) goto L_033100;
L_0330D0:
    SetObjOpacity(l[0], l[5], l[2] / 2);
    goto L_033124;
L_033100:
    SetObjOpacity(l[0], l[5], l[2]);
L_033124:
    goto L_0331AE;
L_03312A:
    SetObjDoubleface(l[0], l[5], l[2]);
    goto L_0331AE;
L_033154:
    SetClumpHints(l[0], l[5], l[2]);
    goto L_0331AE;
/* --- embedded 0xdc table: 4 x 12 bytes at 0x0003317E..0x000331AE, owner L_033068 --- */
/*   [ 0] 0x0003317E: tag=0x00dc value=0 -> L_033194 (delta +22) flag=0 */
/*   [ 1] 0x0003318A: tag=0x00dc value=1 -> L_0331CA (delta +64) flag=0 */
/*   [ 2] 0x00033196: tag=0x00dc value=2 -> L_033258 (delta +194) flag=0 */
/*   [ 3] 0x000331A2: tag=0x00dc value=3 -> L_03328E (delta +236) flag=0 */

L_0331AE:
    (*(uint32_t*)(&l[5]))++;
    goto L_033044;
