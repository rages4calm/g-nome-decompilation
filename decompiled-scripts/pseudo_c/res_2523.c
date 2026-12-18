/* G-NOME script resource #2523 (script ordinal 856)
 * script-image virtual address (relative): 0x0004951C; size 0x634 (1588 bytes)
 * file offset 0x00062BD1; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[15] = 1;
    script_2522(l[0], l[1]);
    g[1848] = l[1];
    l[18] = ARRAY_HEADER_FIELD(l[1], 0);
L_049586:
    if (!(l[15] < l[18])) goto L_049B20;
L_04959C:
    l[3] = ARRAY_GET(l[1], l[15], 0);
    l[4] = ARRAY_GET(5843, l[3], 3);
    l[5] = ARRAY_GET(5843, l[3], 2);
    l[6] = ARRAY_GET(5843, l[3], 0);
    l[7] = ARRAY_GET(5843, l[3], 1);
    if (!(l[4] >= 550 && l[4] < 560)) goto L_0496AE;
L_049696:
    l[13] = 1;
    goto L_0496C0;
L_0496AE:
    l[13] = 0;
L_0496C0:
    if (!(ARRAY_GET(l[1], l[15], 6) == 0 && !(l[13]))) goto L_049A66;
L_0496FA:
    l[8] = ARRAY_GET(l[1], l[15], 2);
    l[9] = ARRAY_GET(l[1], l[15], 3);
    l[10] = ARRAY_GET(l[1], l[15], 5);
    l[11] = ARRAY_GET(l[1], l[15], 4);
    if (!(l[4] == 252)) goto L_0497DC;
L_0497B8:
    script_2524(&l[8], &l[9], l[10]);
L_0497DC:
    l[14] = script_2039(l[5], l[6], l[8], l[9], l[10], l[11], l[4]);
    SetProperty(l[14], 11, l[15]);
    if (!(l[7])) goto L_049868;
L_04984E:
    CALL_SCRIPT_INDIRECT(l[7], l[14]);
L_049868:
    script_428(l[14], l[4]);
    switch (l[4]) {
      case 251: goto L_049A0A;
      case 570: goto L_049A3C;
      case 250: goto L_049A6E;
      default: goto L_049A18;
    }
L_04989E:
    SetLevel(l[14], -50);
    goto L_049A18;
L_0498C4:
    SetLevel(l[14], -25);
    goto L_049A18;
L_0498EA:
    l[19] = GetProperty(l[14], 39);
    switch (l[2]) {
      case 0: goto L_0499D4;
      case 1: goto L_049A06;
      case 2: goto L_049A38;
      case 3: goto L_049A6A;
      default: goto L_0499EE;
    }
L_049926:
    SetModelTexture(l[19], 2482);
    goto L_0499EE;
L_04994C:
    SetModelTexture(l[19], 2483);
    goto L_0499EE;
L_049972:
    SetModelTexture(l[19], 2484);
    goto L_0499EE;
L_049998:
    SetModelTexture(l[19], 2485);
    goto L_0499EE;
/* --- embedded 0xdc table: 4 x 12 bytes at 0x000499BE..0x000499EE, owner L_049910 --- */
/*   [ 0] 0x000499BE: tag=0x00dc value=0 -> L_0499D4 (delta +22) flag=0 */
/*   [ 1] 0x000499CA: tag=0x00dc value=1 -> L_049A06 (delta +60) flag=0 */
/*   [ 2] 0x000499D6: tag=0x00dc value=2 -> L_049A38 (delta +98) flag=0 */
/*   [ 3] 0x000499E2: tag=0x00dc value=3 -> L_049A6A (delta +136) flag=0 */

L_0499EE:
    goto L_049A18;
/* --- embedded 0xdc table: 3 x 12 bytes at 0x000499F4..0x00049A18, owner L_049888 --- */
/*   [ 0] 0x000499F4: tag=0x00dc value=251 -> L_049A0A (delta +22) flag=0 */
/*   [ 1] 0x00049A00: tag=0x00dc value=570 -> L_049A3C (delta +60) flag=0 */
/*   [ 2] 0x00049A0C: tag=0x00dc value=250 -> L_049A6E (delta +98) flag=0 */

L_049A18:
    script_2286(l[14], 100, 100);
    ARRAY_SET(l[1], l[14], l[15], 1);
L_049A66:
    switch (l[4]) {
      case 551: goto L_049AF2;
      case 552: goto L_049B1E;
      case 550: goto L_049B4A;
      case 553: goto L_049B56;
      default: goto L_049B0C;
    }
L_049A7C:
    script_3845(0);
    goto L_049B0C;
L_049A9C:
    script_3845(1);
    goto L_049B0C;
L_049ABC:
    script_3845(2);
    goto L_049B0C;
/* --- embedded 0xdc table: 4 x 12 bytes at 0x00049ADC..0x00049B0C, owner L_049A66 --- */
/*   [ 0] 0x00049ADC: tag=0x00dc value=551 -> L_049AF2 (delta +22) flag=0 */
/*   [ 1] 0x00049AE8: tag=0x00dc value=552 -> L_049B1E (delta +54) flag=0 */
/*   [ 2] 0x00049AF4: tag=0x00dc value=550 -> L_049B4A (delta +86) flag=0 */
/*   [ 3] 0x00049B00: tag=0x00dc value=553 -> L_049B56 (delta +86) flag=0 */

L_049B0C:
    (*(uint32_t*)(&l[15]))++;
    goto L_049586;
L_049B20:
    script_3846();
    script_2538(l[2]);
