/* G-NOME script resource #2514 (script ordinal 847)
 * script-image virtual address (relative): 0x0004842E; size 0x336 (822 bytes)
 * file offset 0x00061AE3; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ARRAY_GET(2512, g[1851], 0);
    if (!(l[1])) goto L_04858C;
L_048468:
    l[2] = ARRAY_GET(2512, g[1851], 1);
    l[6] = ARRAY_GET(2512, g[1851], 2);
    l[3] = ARRAY_GET(2512, g[1851], 3);
    l[4] = ARRAY_GET(2512, g[1851], 4);
    l[5] = ARRAY_GET(2512, g[1851], 5);
    CHANGE_PALETTE(l[2]);
    SetFogDepthColor(l[6], l[3], l[4], l[5]);
    SetCameraBackdrop(l[1], 1);
L_04858C:
    g[1852] = l[0];
    if (!(g[2117] == 0)) goto L_0485C6;
L_0485B4:
    g[2117] = 2;
L_0485C6:
    switch (l[0]) {
      case 0: goto L_04874A;
      case 1: goto L_0487AC;
      case 2: goto L_04880E;
      case 3: goto L_048870;
      default: goto L_048764;
    }
L_0485DC:
    SetBackgroundColor(222, 198, 148);
    if (!(g[2117] > 1)) goto L_04862C;
L_048616:
    script_2418();
L_04862C:
    goto L_048764;
L_048632:
    SetBackgroundColor(248, 255, 249);
    if (!(g[2117] > 1)) goto L_048682;
L_04866C:
    script_2439();
L_048682:
    goto L_048764;
L_048688:
    SetBackgroundColor(43, 105, 17);
    if (!(g[2117] > 1)) goto L_0486D8;
L_0486C2:
    script_2460();
L_0486D8:
    goto L_048764;
L_0486DE:
    SetBackgroundColor(60, 66, 56);
    if (!(g[2117] > 1)) goto L_04872E;
L_048718:
    script_2481();
L_04872E:
    goto L_048764;
/* --- embedded 0xdc table: 4 x 12 bytes at 0x00048734..0x00048764, owner L_0485C6 --- */
/*   [ 0] 0x00048734: tag=0x00dc value=0 -> L_04874A (delta +22) flag=0 */
/*   [ 1] 0x00048740: tag=0x00dc value=1 -> L_0487AC (delta +108) flag=0 */
/*   [ 2] 0x0004874C: tag=0x00dc value=2 -> L_04880E (delta +194) flag=0 */
/*   [ 3] 0x00048758: tag=0x00dc value=3 -> L_048870 (delta +280) flag=0 */

