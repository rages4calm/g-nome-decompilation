/* G-NOME script resource #1642 (script ordinal 257)
 * script-image virtual address (relative): 0x00015644; size 0x77E (1918 bytes)
 * file offset 0x0002ECF9; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = 35;
    l[3] = 62;
    l[4] = 97;
    l[5] = 139;
    l[6] = GetProperty(l[0], 93);
    if (!(!(l[6]))) goto L_0156C6;
L_0156C4:
    return; /* halt */
L_0156C6:
    l[7] = ARRAY_GET(l[6], l[1], 3);
    if (!(!(l[7]))) goto L_015704;
L_015702:
    return; /* halt */
L_015704:
    l[8] = GetProperty(l[0], 66);
    if (!(!(l[8]))) goto L_01573E;
L_01573C:
    return; /* halt */
L_01573E:
    l[9] = 0;
    ARRAY_SET(l[6], 1, l[1], 5);
    script_1640(l[0], l[7]);
    l[21] = ARRAY_GET(l[6], l[1], 4);
    if (!(l[21] == 0)) goto L_0157EC;
L_0157DA:
    l[21] = 1;
L_0157EC:
    if (!(l[9] < ARRAY_HEADER_FIELD(l[8], 0))) goto L_015DC2;
L_015816:
    l[10] = ARRAY_GET(l[8], l[9], 0);
    if (!(l[10])) goto L_015DAE;
L_015850:
    l[13] = ARRAY_GET(l[8], l[9], 4);
    if (!(l[13] < 4)) goto L_015DAE;
L_015890:
    l[11] = script_1660(l[10]);
    l[12] = ARRAY_GET(1281, l[11], 1);
    switch (l[12]) {
      case 1: goto L_015996;
      case 3: goto L_0159D2;
      case 4: goto L_0159DE;
      case 2: goto L_015A1A;
      default: goto L_0159B0;
    }
L_0158F0:
    l[15] = ARRAY_GET(1635, l[13], 1);
    goto L_0159B0;
L_015920:
    l[15] = ARRAY_GET(1635, l[13], 0);
    goto L_0159B0;
L_015950:
    l[15] = ARRAY_GET(1635, l[13], 2);
    goto L_0159B0;
/* --- embedded 0xdc table: 4 x 12 bytes at 0x00015980..0x000159B0, owner L_0158DA --- */
/*   [ 0] 0x00015980: tag=0x00dc value=1 -> L_015996 (delta +22) flag=0 */
/*   [ 1] 0x0001598C: tag=0x00dc value=3 -> L_0159D2 (delta +70) flag=0 */
/*   [ 2] 0x00015998: tag=0x00dc value=4 -> L_0159DE (delta +70) flag=0 */
/*   [ 3] 0x000159A4: tag=0x00dc value=2 -> L_015A1A (delta +118) flag=0 */

L_0159B0:
    l[16] = ARRAY_GET(1634, l[13], 2);
    l[17] = ARRAY_GET(1634, l[13], 1);
    l[18] = ARRAY_GET(1634, l[13], 3);
    l[14] = ARRAY_GET(1634, l[13], 0);
    l[19] = ARRAY_GET(l[7], l[13], 1) - 320;
    l[20] = ARRAY_GET(l[7], l[13], 2) - 240;
    if (!(l[14])) goto L_015B26;
L_015AC8:
    SPRITE_SEND_MESSAGE(l[14], 12, l[19], l[20], 0);
    SET_SPRITE_LEVEL(l[14], l[21]);
    SPRITE_SEND_MESSAGE(l[14], 18, 0);
L_015B26:
    if (!(l[17])) goto L_015BBA;
L_015B36:
    script_1647(l[17], l[10]);
    SPRITE_SEND_MESSAGE(l[17], 12, l[19] + l[2], l[20], 0);
    SET_SPRITE_LEVEL(l[17], l[21]);
    SPRITE_SEND_MESSAGE(l[17], 18, 0);
L_015BBA:
    if (!(l[15])) goto L_015C2E;
L_015BCA:
    SPRITE_SEND_MESSAGE(l[15], 12, l[19] + l[4], l[20], 0);
    SET_SPRITE_LEVEL(l[15], l[21]);
    SPRITE_SEND_MESSAGE(l[15], 18, 0);
L_015C2E:
    if (!(l[16])) goto L_015CA2;
L_015C3E:
    SPRITE_SEND_MESSAGE(l[16], 12, l[19] + l[3], l[20], 0);
    SET_SPRITE_LEVEL(l[16], l[21]);
    SPRITE_SEND_MESSAGE(l[16], 18, 0);
L_015CA2:
    l[22] = ARRAY_GET(1281, l[11], 0);
    if (!(l[12] != 1 || l[22] == 25 || l[22] == 32)) goto L_015D7E;
L_015D04:
    if (!(l[18])) goto L_015D78;
L_015D14:
    SPRITE_SEND_MESSAGE(l[18], 12, l[19] + l[5], l[20], 0);
    SET_SPRITE_LEVEL(l[18], l[21]);
    SPRITE_SEND_MESSAGE(l[18], 18, 0);
L_015D78:
    goto L_015DAE;
L_015D7E:
    if (!(l[18])) goto L_015DAE;
L_015D8E:
    SPRITE_SEND_MESSAGE(l[18], 8);
L_015DAE:
    (*(uint32_t*)(&l[9]))++;
    goto L_0157EC;
