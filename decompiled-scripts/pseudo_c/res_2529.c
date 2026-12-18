/* G-NOME script resource #2529 (script ordinal 862)
 * script-image virtual address (relative): 0x0004A5A0; size 0x168 (360 bytes)
 * file offset 0x00063C55; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    RES_CMD_75(2542);
    SPRITE_SEND_MESSAGE(2542, 18, 0);
    SetCameraClipping(10, 3000);
    g[1853] = 3000;
    if (!(g[2117] == 0)) goto L_04A626;
L_04A614:
    g[2117] = 2;
L_04A626:
    switch (g[2117]) {
      case 1: goto L_04A6FA;
      case 2: goto L_04A73E;
      case 3: goto L_04A782;
      default: goto L_04A708;
    }
L_04A63C:
    SetCameraClipping(10, 3000);
    g[1853] = 3000;
    goto L_04A708;
L_04A674:
    SetCameraClipping(10, 5000);
    g[1853] = 5000;
    goto L_04A708;
L_04A6AC:
    SetCameraClipping(10, 7000);
    g[1853] = 7000;
    goto L_04A708;
/* --- embedded 0xdc table: 3 x 12 bytes at 0x0004A6E4..0x0004A708, owner L_04A626 --- */
/*   [ 0] 0x0004A6E4: tag=0x00dc value=1 -> L_04A6FA (delta +22) flag=0 */
/*   [ 1] 0x0004A6F0: tag=0x00dc value=2 -> L_04A73E (delta +78) flag=0 */
/*   [ 2] 0x0004A6FC: tag=0x00dc value=3 -> L_04A782 (delta +134) flag=0 */

