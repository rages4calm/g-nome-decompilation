/* G-NOME script resource #5943 (script ordinal 1346)
 * script-image virtual address (relative): 0x00078592; size 0x7B8 (1976 bytes)
 * file offset 0x00091C47; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = 0;
L_0785A4:
    if (!(l[1] < 8)) goto L_0785E6;
L_0785BA:
    *(uint32_t*)(&g[2022] + l[1]*4) = 0;
    (*(uint32_t*)(&l[1]))++;
    goto L_0785A4;
L_0785E6:
    l[1] = 0;
L_0785F8:
    if (!(l[1] < g[2240])) goto L_078652;
L_07860E:
    *(uint32_t*)(&g[2022] + l[1]*4) = ARRAY_GET(7929, l[1], 0);
    (*(uint32_t*)(&l[1]))++;
    goto L_0785F8;
L_078652:
    if (!(g[1983])) goto L_0789F0;
L_078662:
    if (!(l[0] <= 0 || l[0] > 5)) goto L_07869C;
L_07868A:
    l[0] = 4;
L_07869C:
    l[4] = 0;
    l[5] = 0;
    l[6] = 0;
    l[7] = 0;
    l[1] = 0;
L_0786F6:
    if (!(l[1] < 8)) goto L_0787F8;
L_07870C:
    l[3] = ARRAY_GET(7929, l[1], 1);
    if (!(l[3] != 0)) goto L_0787E4;
L_07874C:
    switch (l[3]) {
      case 1: goto L_0787C4;
      case 2: goto L_0787E4;
      case 3: goto L_078804;
      case 4: goto L_078824;
      default: goto L_0787AC;
    }
L_07875C:
    (*(uint32_t*)(&l[4]))++;
    goto L_0787E4;
L_078770:
    (*(uint32_t*)(&l[5]))++;
    goto L_0787E4;
L_078784:
    (*(uint32_t*)(&l[6]))++;
    goto L_0787E4;
L_078798:
    (*(uint32_t*)(&l[7]))++;
    goto L_0787E4;
L_0787AC:
    nop();
    goto L_0787E4;
/* --- embedded 0xdc table: 4 x 12 bytes at 0x000787B4..0x000787E4, owner L_07874C --- */
/*   [ 0] 0x000787B4: tag=0x00dc value=1 -> L_0787C4 (delta +16) flag=0 */
/*   [ 1] 0x000787C0: tag=0x00dc value=2 -> L_0787E4 (delta +36) flag=0 */
/*   [ 2] 0x000787CC: tag=0x00dc value=3 -> L_078804 (delta +56) flag=0 */
/*   [ 3] 0x000787D8: tag=0x00dc value=4 -> L_078824 (delta +76) flag=0 */

L_0787E4:
    (*(uint32_t*)(&l[1]))++;
    goto L_0786F6;
L_0787F8:
    l[1] = 0;
L_07880A:
    if (!(l[1] < 8)) goto L_0789EE;
L_078820:
    if (!(ARRAY_GET(7929, l[1], 0) != 0)) goto L_0789DA;
L_07884E:
    l[3] = ARRAY_GET(7929, l[1], 1);
    if (!(l[3] == 0)) goto L_0789DA;
L_07888E:
    l[3] = 4;
    if (!(l[7] >= l[6])) goto L_078918;
L_0788B6:
    l[3] = 3;
    if (!(l[6] >= l[5])) goto L_078918;
L_0788DE:
    l[3] = 2;
    if (!(l[5] >= l[4])) goto L_078918;
L_078906:
    l[3] = 1;
L_078918:
    switch (l[3]) {
      case 1: goto L_078990;
      case 2: goto L_0789B0;
      case 3: goto L_0789D0;
      case 4: goto L_0789F0;
      default: goto L_078978;
    }
L_078928:
    (*(uint32_t*)(&l[4]))++;
    goto L_0789B0;
L_07893C:
    (*(uint32_t*)(&l[5]))++;
    goto L_0789B0;
L_078950:
    (*(uint32_t*)(&l[6]))++;
    goto L_0789B0;
L_078964:
    (*(uint32_t*)(&l[7]))++;
    goto L_0789B0;
L_078978:
    nop();
    goto L_0789B0;
/* --- embedded 0xdc table: 4 x 12 bytes at 0x00078980..0x000789B0, owner L_078918 --- */
/*   [ 0] 0x00078980: tag=0x00dc value=1 -> L_078990 (delta +16) flag=0 */
/*   [ 1] 0x0007898C: tag=0x00dc value=2 -> L_0789B0 (delta +36) flag=0 */
/*   [ 2] 0x00078998: tag=0x00dc value=3 -> L_0789D0 (delta +56) flag=0 */
/*   [ 3] 0x000789A4: tag=0x00dc value=4 -> L_0789F0 (delta +76) flag=0 */

L_0789B0:
    ARRAY_SET(7929, l[3], l[1], 1);
L_0789DA:
    (*(uint32_t*)(&l[1]))++;
    goto L_07880A;
L_0789EE:
    nop();
L_0789F0:
    l[1] = 0;
L_078A02:
    if (!(l[1] < 8)) goto L_078D4A;
L_078A18:
    if (!(RANDOM_RANGE(0, 1))) goto L_078A8A;
L_078A3C:
    l[2] = *(uint32_t*)(&g[2022] + (1)*4);
    *(uint32_t*)(&g[2022] + 1*4) = *(uint32_t*)(&g[2022] + (3)*4);
    *(uint32_t*)(&g[2022] + 3*4) = l[2];
L_078A8A:
    if (!(RANDOM_RANGE(0, 1))) goto L_078AFC;
L_078AAE:
    l[2] = *(uint32_t*)(&g[2022] + (0)*4);
    *(uint32_t*)(&g[2022] + 0*4) = *(uint32_t*)(&g[2022] + (2)*4);
    *(uint32_t*)(&g[2022] + 2*4) = l[2];
L_078AFC:
    if (!(RANDOM_RANGE(0, 1))) goto L_078B6E;
L_078B20:
    l[2] = *(uint32_t*)(&g[2022] + (4)*4);
    *(uint32_t*)(&g[2022] + 4*4) = *(uint32_t*)(&g[2022] + (7)*4);
    *(uint32_t*)(&g[2022] + 7*4) = l[2];
L_078B6E:
    if (!(RANDOM_RANGE(0, 1))) goto L_078BE0;
L_078B92:
    l[2] = *(uint32_t*)(&g[2022] + (5)*4);
    *(uint32_t*)(&g[2022] + 5*4) = *(uint32_t*)(&g[2022] + (6)*4);
    *(uint32_t*)(&g[2022] + 6*4) = l[2];
L_078BE0:
    if (!(RANDOM_RANGE(0, 1))) goto L_078C52;
L_078C04:
    l[2] = *(uint32_t*)(&g[2022] + (2)*4);
    *(uint32_t*)(&g[2022] + 2*4) = *(uint32_t*)(&g[2022] + (3)*4);
    *(uint32_t*)(&g[2022] + 3*4) = l[2];
L_078C52:
    if (!(RANDOM_RANGE(0, 1))) goto L_078CC4;
L_078C76:
    l[2] = *(uint32_t*)(&g[2022] + (4)*4);
    *(uint32_t*)(&g[2022] + 4*4) = *(uint32_t*)(&g[2022] + (5)*4);
    *(uint32_t*)(&g[2022] + 5*4) = l[2];
L_078CC4:
    if (!(RANDOM_RANGE(0, 1))) goto L_078D36;
L_078CE8:
    l[2] = *(uint32_t*)(&g[2022] + (3)*4);
    *(uint32_t*)(&g[2022] + 3*4) = *(uint32_t*)(&g[2022] + (4)*4);
    *(uint32_t*)(&g[2022] + 4*4) = l[2];
L_078D36:
    (*(uint32_t*)(&l[1]))++;
    goto L_078A02;
