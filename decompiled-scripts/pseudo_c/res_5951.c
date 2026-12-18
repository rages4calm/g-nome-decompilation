/* G-NOME script resource #5951 (script ordinal 1354)
 * script-image virtual address (relative): 0x0007A40C; size 0x360 (864 bytes)
 * file offset 0x00093AC1; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = 0;
L_07A41E:
    if (!(l[1] < 8)) goto L_07A76C;
L_07A434:
    if (!(*(uint32_t*)(&g[2022] + (l[1])*4) > 0 || g[1984])) goto L_07A758;
L_07A45C:
    if (!(*(uint32_t*)(&g[2022] + (l[1])*4))) goto L_07A674;
L_07A472:
    l[2] = script_7729(*(uint32_t*)(&g[2022] + (l[1])*4));
    script_23(script_24(l[2]));
    l[3] = script_7730(*(uint32_t*)(&g[2022] + (l[1])*4));
    switch (l[3]) {
      case 0: goto L_07A648;
      case 1: goto L_07A72A;
      case 2: goto L_07A74E;
      case 3: goto L_07A772;
      case 4: goto L_07A796;
      default: goto L_07A66E;
    }
L_07A4FC:
    l[5] = l[1] % 4 + 1;
    if (!(l[5] == 1)) goto L_07A548;
L_07A530:
    l[4] = 5;
    goto L_07A5CC;
L_07A548:
    if (!(l[5] == 2)) goto L_07A576;
L_07A55E:
    l[4] = 23;
    goto L_07A5CC;
L_07A576:
    if (!(l[5] == 3)) goto L_07A5A4;
L_07A58C:
    l[4] = 10;
    goto L_07A5CC;
L_07A5A4:
    if (!(l[5] == 4)) goto L_07A5CC;
L_07A5BA:
    l[4] = 17;
L_07A5CC:
    goto L_07A66E;
L_07A5D2:
    l[4] = 5;
    goto L_07A66E;
L_07A5EA:
    l[4] = 23;
    goto L_07A66E;
L_07A602:
    l[4] = 10;
    goto L_07A66E;
L_07A61A:
    l[4] = 17;
    goto L_07A66E;
/* --- embedded 0xdc table: 5 x 12 bytes at 0x0007A632..0x0007A66E, owner L_07A4E6 --- */
/*   [ 0] 0x0007A632: tag=0x00dc value=0 -> L_07A648 (delta +22) flag=0 */
/*   [ 1] 0x0007A63E: tag=0x00dc value=1 -> L_07A72A (delta +236) flag=0 */
/*   [ 2] 0x0007A64A: tag=0x00dc value=2 -> L_07A74E (delta +260) flag=0 */
/*   [ 3] 0x0007A656: tag=0x00dc value=3 -> L_07A772 (delta +284) flag=0 */
/*   [ 4] 0x0007A662: tag=0x00dc value=4 -> L_07A796 (delta +308) flag=0 */

L_07A66E:
    goto L_07A69C;
L_07A674:
    l[2] = -1;
    l[4] = -1;
L_07A69C:
    ARRAY_SET(l[0], 0, *(uint32_t*)(&g[748] + (l[1])*4), 6);
    if (!(l[4] >= 0)) goto L_07A712;
L_07A6E2:
    ARRAY_SET(l[0], l[4], *(uint32_t*)(&g[748] + (l[1])*4), 0);
L_07A712:
    if (!(l[2] >= 0)) goto L_07A758;
L_07A728:
    ARRAY_SET(l[0], l[2], *(uint32_t*)(&g[768] + (l[1])*4), 0);
L_07A758:
    (*(uint32_t*)(&l[1]))++;
    goto L_07A41E;
