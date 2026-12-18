/* G-NOME script resource #425 (script ordinal 134)
 * script-image virtual address (relative): 0x000085DA; size 0x3AA (938 bytes)
 * file offset 0x00021C8F; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = GetProperty(l[0], 84);
    l[3] = GetProperty(l[0], 9);
    l[4] = GetProperty(l[0], 21);
    l[5] = GetProperty(l[0], 30);
    l[6] = GetProperty(l[0], 28);
    if (!(!(l[2]))) goto L_0086AC;
L_0086AA:
    return; /* halt */
L_0086AC:
    switch (l[1]) {
      case 0: goto L_008882;
      case 1: goto L_0088DC;
      case 2: goto L_008996;
      default: goto L_008890;
    }
L_0086C2:
    l[7] = l[3];
    l[8] = l[4];
    l[9] = l[5];
    l[10] = l[6];
    goto L_008890;
L_008710:
    l[7] = ARRAY_GET(l[2], l[3], 4);
    l[8] = ARRAY_GET(l[2], l[4], 4);
    l[9] = ARRAY_GET(l[2], l[5], 4);
    l[10] = ARRAY_GET(l[2], l[6], 4);
    goto L_008890;
L_0087BE:
    l[7] = ARRAY_GET(l[2], l[3], 5);
    l[8] = ARRAY_GET(l[2], l[4], 5);
    l[9] = ARRAY_GET(l[2], l[5], 5);
    l[10] = ARRAY_GET(l[2], l[6], 5);
    goto L_008890;
/* --- embedded 0xdc table: 3 x 12 bytes at 0x0000886C..0x00008890, owner L_0086AC --- */
/*   [ 0] 0x0000886C: tag=0x00dc value=0 -> L_008882 (delta +22) flag=0 */
/*   [ 1] 0x00008878: tag=0x00dc value=1 -> L_0088DC (delta +100) flag=0 */
/*   [ 2] 0x00008884: tag=0x00dc value=2 -> L_008996 (delta +274) flag=0 */

L_008890:
    SetProperty(l[0], 10, l[7]);
    SetProperty(l[0], 22, l[8]);
    SetProperty(l[0], 31, l[9]);
    SetProperty(l[0], 29, l[10]);
    script_2073(l[0], GetProperty(l[0], 24));
    script_2076(l[0], GetProperty(l[0], 27));
