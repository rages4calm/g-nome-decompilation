/* G-NOME script resource #1220 (script ordinal 229)
 * script-image virtual address (relative): 0x0001158C; size 0x484 (1156 bytes)
 * file offset 0x0002AC41; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[3] = ARRAY_GET(l[1], l[2], 1) - 320;
    l[4] = ARRAY_GET(l[1], l[2], 2) - 240;
    switch (l[0]) {
      case 4: goto L_01194E;
      case 2: goto L_011980;
      case 1: goto L_0119B2;
      case 3: goto L_0119E4;
      case 5: goto L_011A20;
      case 6: goto L_011A66;
      case 7: goto L_011AAC;
      case 11: goto L_011AF2;
      case 12: goto L_011B32;
      case 25: goto L_011B72;
      case 17: goto L_011BA4;
      case 18: goto L_011BD6;
      case 19: goto L_011C08;
      case 9: goto L_011C3A;
      case 22: goto L_011C76;
      case 26: goto L_011CB2;
      case 24: goto L_011CEE;
      case 27: goto L_011D2A;
      default: goto L_011A10;
    }
L_011602:
    script_576(l[3], l[4]);
    goto L_011A10;
L_011628:
    script_600(l[3], l[4]);
    goto L_011A10;
L_01164E:
    script_612(l[3], l[4]);
    goto L_011A10;
L_011674:
    script_718(l[3], l[4], l[1], l[2]);
    goto L_011A10;
L_0116A4:
    script_870(l[3], l[4], l[1], l[2], g[973], 97);
    goto L_011A10;
L_0116DE:
    script_870(l[3], l[4], l[1], l[2], g[973], 98);
    goto L_011A10;
L_011718:
    script_870(l[3], l[4], l[1], l[2], g[1811], 97);
    goto L_011A10;
L_011752:
    script_978(l[3], l[4], g[973], l[1], l[2]);
    goto L_011A10;
L_011786:
    script_973(l[3], l[4], g[1811], l[1], l[2]);
    goto L_011A10;
L_0117BA:
    script_1642(g[973], l[2]);
    goto L_011A10;
L_0117E0:
    script_939(l[3], l[4]);
    goto L_011A10;
L_011806:
    script_966(l[3], l[4]);
    goto L_011A10;
L_01182C:
    script_912(l[3], l[4]);
    goto L_011A10;
L_011852:
    script_986(l[3], l[4], g[973], l[1]);
    goto L_011A10;
L_011882:
    script_1235(l[3], l[4], l[1], l[2]);
    goto L_011A10;
L_0118B2:
    script_884(l[3], l[4], l[1], l[2]);
    goto L_011A10;
L_0118E2:
    script_1241(l[3], l[4], l[1], l[2]);
    goto L_011A10;
L_011912:
    script_5065(l[3], l[4]);
    goto L_011A10;
/* --- embedded 0xdc table: 18 x 12 bytes at 0x00011938..0x00011A10, owner L_0115EC --- */
/*   [ 0] 0x00011938: tag=0x00dc value=4 -> L_01194E (delta +22) flag=0 */
/*   [ 1] 0x00011944: tag=0x00dc value=2 -> L_011980 (delta +60) flag=0 */
/*   [ 2] 0x00011950: tag=0x00dc value=1 -> L_0119B2 (delta +98) flag=0 */
/*   [ 3] 0x0001195C: tag=0x00dc value=3 -> L_0119E4 (delta +136) flag=0 */
/*   [ 4] 0x00011968: tag=0x00dc value=5 -> L_011A20 (delta +184) flag=0 */
/*   [ 5] 0x00011974: tag=0x00dc value=6 -> L_011A66 (delta +242) flag=0 */
/*   [ 6] 0x00011980: tag=0x00dc value=7 -> L_011AAC (delta +300) flag=0 */
/*   [ 7] 0x0001198C: tag=0x00dc value=11 -> L_011AF2 (delta +358) flag=0 */
/*   [ 8] 0x00011998: tag=0x00dc value=12 -> L_011B32 (delta +410) flag=0 */
/*   [ 9] 0x000119A4: tag=0x00dc value=25 -> L_011B72 (delta +462) flag=0 */
/*   [10] 0x000119B0: tag=0x00dc value=17 -> L_011BA4 (delta +500) flag=0 */
/*   [11] 0x000119BC: tag=0x00dc value=18 -> L_011BD6 (delta +538) flag=0 */
/*   [12] 0x000119C8: tag=0x00dc value=19 -> L_011C08 (delta +576) flag=0 */
/*   [13] 0x000119D4: tag=0x00dc value=9 -> L_011C3A (delta +614) flag=0 */
/*   [14] 0x000119E0: tag=0x00dc value=22 -> L_011C76 (delta +662) flag=0 */
/*   [15] 0x000119EC: tag=0x00dc value=26 -> L_011CB2 (delta +710) flag=0 */
/*   [16] 0x000119F8: tag=0x00dc value=24 -> L_011CEE (delta +758) flag=0 */
/*   [17] 0x00011A04: tag=0x00dc value=27 -> L_011D2A (delta +806) flag=0 */

