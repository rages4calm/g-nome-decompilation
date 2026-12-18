/* G-NOME script resource #1637 (script ordinal 252)
 * script-image virtual address (relative): 0x00014E50; size 0x2CA (714 bytes)
 * file offset 0x0002E505; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[3] = script_1660(l[1]);
    l[4] = ARRAY_GET(1281, l[3], 1);
    l[5] = 0;
    switch (l[4]) {
      case 1: goto L_014F68;
      case 3: goto L_014FA4;
      case 4: goto L_014FB0;
      case 2: goto L_014FEC;
      default: goto L_014F82;
    }
L_014EC2:
    l[5] = ARRAY_GET(1635, l[2], 1);
    goto L_014F82;
L_014EF2:
    l[5] = ARRAY_GET(1635, l[2], 0);
    goto L_014F82;
L_014F22:
    l[5] = ARRAY_GET(1635, l[2], 2);
    goto L_014F82;
/* --- embedded 0xdc table: 4 x 12 bytes at 0x00014F52..0x00014F82, owner L_014EAC --- */
/*   [ 0] 0x00014F52: tag=0x00dc value=1 -> L_014F68 (delta +22) flag=0 */
/*   [ 1] 0x00014F5E: tag=0x00dc value=3 -> L_014FA4 (delta +70) flag=0 */
/*   [ 2] 0x00014F6A: tag=0x00dc value=4 -> L_014FB0 (delta +70) flag=0 */
/*   [ 3] 0x00014F76: tag=0x00dc value=2 -> L_014FEC (delta +118) flag=0 */

L_014F82:
    l[6] = ARRAY_GET(1634, l[2], 2);
    l[7] = ARRAY_GET(1634, l[2], 1);
    l[8] = ARRAY_GET(1634, l[2], 3);
    l[9] = ARRAY_GET(1634, l[2], 0);
    if (!(l[9])) goto L_01505A;
L_01503A:
    SPRITE_SEND_MESSAGE(l[9], 8);
L_01505A:
    if (!(l[5])) goto L_01508A;
L_01506A:
    SPRITE_SEND_MESSAGE(l[5], 8);
L_01508A:
    if (!(l[7])) goto L_0150BA;
L_01509A:
    SPRITE_SEND_MESSAGE(l[7], 8);
L_0150BA:
    if (!(l[8])) goto L_0150EA;
L_0150CA:
    SPRITE_SEND_MESSAGE(l[8], 8);
L_0150EA:
    if (!(l[6])) goto L_01511A;
L_0150FA:
    SPRITE_SEND_MESSAGE(l[6], 8);
