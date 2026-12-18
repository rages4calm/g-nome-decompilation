/* G-NOME script resource #1643 (script ordinal 258)
 * script-image virtual address (relative): 0x00015DC2; size 0x614 (1556 bytes)
 * file offset 0x0002F477; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[3] = GetProperty(l[0], 66);
    l[4] = script_1661(l[0], l[1]);
    l[8] = script_1660(l[1]);
    l[9] = ARRAY_GET(1281, l[8], 1);
    l[10] = 0;
    switch (l[9]) {
      case 1: goto L_015FB6;
      case 3: goto L_016022;
      case 4: goto L_01602E;
      case 2: goto L_01609A;
      default: goto L_015FD0;
    }
L_015E80:
    l[5] = ARRAY_GET(1635, l[2], 1);
    l[10] = ARRAY_GET(1635, l[2], 1 + 3);
    goto L_015FD0;
L_015EE0:
    l[5] = ARRAY_GET(1635, l[2], 0);
    l[10] = ARRAY_GET(1635, l[2], 0 + 3);
    goto L_015FD0;
L_015F40:
    l[5] = ARRAY_GET(1635, l[2], 2);
    l[10] = ARRAY_GET(1635, l[2], 2 + 3);
    goto L_015FD0;
/* --- embedded 0xdc table: 4 x 12 bytes at 0x00015FA0..0x00015FD0, owner L_015E6A --- */
/*   [ 0] 0x00015FA0: tag=0x00dc value=1 -> L_015FB6 (delta +22) flag=0 */
/*   [ 1] 0x00015FAC: tag=0x00dc value=3 -> L_016022 (delta +118) flag=0 */
/*   [ 2] 0x00015FB8: tag=0x00dc value=4 -> L_01602E (delta +118) flag=0 */
/*   [ 3] 0x00015FC4: tag=0x00dc value=2 -> L_01609A (delta +214) flag=0 */

L_015FD0:
    l[6] = ARRAY_GET(1634, l[2], 2);
    l[7] = ARRAY_GET(1634, l[2], 3);
    if (!(!(l[3]) || l[4] < 0)) goto L_0160D8;
L_016046:
    if (!(l[5])) goto L_016076;
L_016056:
    SPRITE_SEND_MESSAGE(l[5], 8);
L_016076:
    if (!(l[6])) goto L_0160A6;
L_016086:
    SPRITE_SEND_MESSAGE(l[6], 8);
L_0160A6:
    if (!(l[7])) goto L_0160D6;
L_0160B6:
    SPRITE_SEND_MESSAGE(l[7], 8);
L_0160D6:
    return; /* halt */
L_0160D8:
    l[11] = ARRAY_GET(l[3], l[4], 3);
    l[12] = ARRAY_GET(l[3], l[4], 5);
    if (!(l[7] && (l[9] != 1 || l[1] == 25 || l[1] == 32))) goto L_016190;
L_016170:
    script_1646(l[7], l[11]);
L_016190:
    if (!(l[5])) goto L_0162F6;
L_0161A0:
    if (!(l[9] == 1)) goto L_016222;
L_0161B6:
    l[13] = ARRAY_GET(1281, l[8], 7);
    l[13] = l[13] / 100;
    l[11] = l[12] / l[13] * l[10] / 100;
    goto L_0162C8;
L_016222:
    l[14] = ARRAY_GET(1281, l[8], 23) * 2;
    if (!(l[11] > l[14])) goto L_016280;
L_016268:
    l[11] = 0;
    goto L_0162C8;
L_016280:
    l[11] = (l[14] - l[11]) * 10 / l[14];
    l[11] = l[11] * l[10] / 10 - 1;
L_0162C8:
    SPRITE_SEND_MESSAGE(l[5], 1, l[11], l[11], 0);
L_0162F6:
    if (!(l[6])) goto L_0163D6;
L_016306:
    if (!(l[12] == 0)) goto L_0163B6;
L_01631C:
    l[15] = 0;
    if (!(g[1811] && ObjectDistance(l[0], g[1811]) <= ARRAY_GET(1281, l[8], 13))) goto L_01638C;
L_01637A:
    l[15] = 1;
L_01638C:
    SPRITE_SEND_MESSAGE(l[6], 18, l[15]);
    goto L_0163D6;
L_0163B6:
    SPRITE_SEND_MESSAGE(l[6], 8);
