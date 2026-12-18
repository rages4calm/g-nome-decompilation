/* G-NOME script resource #339 (script ordinal 53)
 * script-image virtual address (relative): 0x0000306A; size 0x238 (568 bytes)
 * file offset 0x0001C71F; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = 200;
    if (!(l[0] && !(g[2116]))) goto L_0031DC;
L_003098:
    switch (g[1852]) {
      case 0: goto L_0031BC;
      case 1: goto L_003206;
      case 2: goto L_003250;
      case 3: goto L_00329A;
      default: goto L_0031D6;
    }
L_0030AE:
    DSPlayWave(107, 10000, 0, 1, 0, l[1], 0);
    goto L_0031D6;
L_0030EC:
    DSPlayWave(108, 10000, 0, 1, 0, l[1], 0);
    goto L_0031D6;
L_00312A:
    DSPlayWave(109, 10000, 0, 1, 0, l[1], 0);
    goto L_0031D6;
L_003168:
    DSPlayWave(110, 10000, 0, 1, 0, l[1], 0);
    goto L_0031D6;
/* --- embedded 0xdc table: 4 x 12 bytes at 0x000031A6..0x000031D6, owner L_003098 --- */
/*   [ 0] 0x000031A6: tag=0x00dc value=0 -> L_0031BC (delta +22) flag=0 */
/*   [ 1] 0x000031B2: tag=0x00dc value=1 -> L_003206 (delta +84) flag=0 */
/*   [ 2] 0x000031BE: tag=0x00dc value=2 -> L_003250 (delta +146) flag=0 */
/*   [ 3] 0x000031CA: tag=0x00dc value=3 -> L_00329A (delta +208) flag=0 */

L_0031D6:
    goto L_0032A2;
L_0031DC:
    switch (g[1852]) {
      case 0: goto L_003288;
      case 1: goto L_0032B4;
      case 2: goto L_0032E0;
      case 3: goto L_00330C;
      default: goto L_0032A2;
    }
L_0031F2:
    DSStopWave(107);
    goto L_0032A2;
L_003212:
    DSStopWave(108);
    goto L_0032A2;
L_003232:
    DSStopWave(109);
    goto L_0032A2;
L_003252:
    DSStopWave(110);
    goto L_0032A2;
/* --- embedded 0xdc table: 4 x 12 bytes at 0x00003272..0x000032A2, owner L_0031DC --- */
/*   [ 0] 0x00003272: tag=0x00dc value=0 -> L_003288 (delta +22) flag=0 */
/*   [ 1] 0x0000327E: tag=0x00dc value=1 -> L_0032B4 (delta +54) flag=0 */
/*   [ 2] 0x0000328A: tag=0x00dc value=2 -> L_0032E0 (delta +86) flag=0 */
/*   [ 3] 0x00003296: tag=0x00dc value=3 -> L_00330C (delta +118) flag=0 */

