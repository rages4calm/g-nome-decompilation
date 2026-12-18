/* G-NOME script resource #2306 (script ordinal 770)
 * script-image virtual address (relative): 0x0003F7AE; size 0x250 (592 bytes)
 * file offset 0x00058E63; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(GetProperty(l[0], 0) < 100 || l[2] == 0)) goto L_03F7F4;
L_03F7E8:
    return 0; /* VM result state+0x3e1f */
L_03F7F4:
    l[4] = GetProperty(l[0], 91);
    l[5] = GetProperty(l[0], 90);
    l[6] = GetProperty(l[0], 103);
    l[7] = 0;
    if (!(!(l[4]))) goto L_03F88C;
L_03F88A:
    return; /* halt */
L_03F88C:
    if (!(l[7] < l[6])) goto L_03F9FE;
L_03F8A2:
    l[8] = ListGetElem(l[4], l[7]);
    if (!(l[8] >= 0)) goto L_03F9EA;
L_03F8DE:
    if (!(l[1] == ARRAY_GET(l[5], l[7], 0))) goto L_03F9EA;
L_03F90C:
    switch (l[8]) {
      case 0: goto L_03F9D0;
      case 1: goto L_03FA02;
      case 2: goto L_03FA34;
      case 3: goto L_03FA66;
      default: goto L_03F9EA;
    }
L_03F922:
    script_2308(l[0], l[2]);
    goto L_03F9EA;
L_03F948:
    script_2309(l[0], l[2]);
    goto L_03F9EA;
L_03F96E:
    script_2311(l[0], l[2]);
    goto L_03F9EA;
L_03F994:
    script_2310(l[0], l[2]);
    goto L_03F9EA;
/* --- embedded 0xdc table: 4 x 12 bytes at 0x0003F9BA..0x0003F9EA, owner L_03F90C --- */
/*   [ 0] 0x0003F9BA: tag=0x00dc value=0 -> L_03F9D0 (delta +22) flag=0 */
/*   [ 1] 0x0003F9C6: tag=0x00dc value=1 -> L_03FA02 (delta +60) flag=0 */
/*   [ 2] 0x0003F9D2: tag=0x00dc value=2 -> L_03FA34 (delta +98) flag=0 */
/*   [ 3] 0x0003F9DE: tag=0x00dc value=3 -> L_03FA66 (delta +136) flag=0 */

L_03F9EA:
    (*(uint32_t*)(&l[7]))++;
    goto L_03F88C;
