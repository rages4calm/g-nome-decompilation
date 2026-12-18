/* G-NOME script resource #3849 (script ordinal 1022)
 * script-image virtual address (relative): 0x0005EADC; size 0x358 (856 bytes)
 * file offset 0x00078191; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = 0;
    l[5] = -1;
    l[6] = -1;
    l[4] = RANDOM_RANGE(1, g[1898]) - 1;
    nop();
    nop();
L_05EB46:
    if (!(l[2] < g[1898])) goto L_05EC58;
L_05EB5C:
    l[3] = (l[4] + l[2]) % g[1898];
    if (!(*(uint32_t*)(&g[687] + (l[3])*4) == 0)) goto L_05EBAA;
L_05EB96:
    (*(uint32_t*)(&l[2]))++;
    goto L_05EC52;
L_05EBAA:
    if (!(l[3] == l[1])) goto L_05EBD4;
L_05EBC0:
    (*(uint32_t*)(&l[2]))++;
    goto L_05EC52;
L_05EBD4:
    if (!(ARRAY_GET(3834, l[3], 0) == 0)) goto L_05EC44;
L_05EC02:
    l[5] = l[3];
    l[6] = *(uint32_t*)(&g[687] + (l[3])*4);
    l[2] = g[1898];
    goto L_05EC52;
L_05EC44:
    (*(uint32_t*)(&l[2]))++;
L_05EC52:
    goto L_05EB46;
L_05EC58:
    if (!(l[6] == -1)) goto L_05EC7E;
L_05EC70:
    nop();
    return 0; /* VM result state+0x3e1f */
L_05EC7E:
    l[9] = *(uint32_t*)(&g[1878] + (l[0])*4);
    if (!(l[9])) goto L_05EE26;
L_05ECA6:
    switch (GetProperty(l[9], 0)) {
      case 551: goto L_05ED42;
      case 552: goto L_05ED66;
      case 553: goto L_05ED8A;
      case 550: goto L_05ED96;
      default: goto L_05ED48;
    }
L_05ECD0:
    l[8] = 0;
    goto L_05ED48;
L_05ECE8:
    l[8] = 1;
    goto L_05ED48;
L_05ED00:
    l[8] = 2;
    goto L_05ED48;
/* --- embedded 0xdc table: 4 x 12 bytes at 0x0005ED18..0x0005ED48, owner L_05ECA6 --- */
/*   [ 0] 0x0005ED18: tag=0x00dc value=551 -> L_05ED42 (delta +42) flag=0 */
/*   [ 1] 0x0005ED24: tag=0x00dc value=552 -> L_05ED66 (delta +66) flag=0 */
/*   [ 2] 0x0005ED30: tag=0x00dc value=553 -> L_05ED8A (delta +90) flag=0 */
/*   [ 3] 0x0005ED3C: tag=0x00dc value=550 -> L_05ED96 (delta +90) flag=0 */

L_05ED48:
    ARRAY_SET(3834, l[6], l[5], 0);
    ARRAY_SET(3834, l[8], l[5], 1);
    ARRAY_SET(3834, l[0], l[5], 2);
    (*(uint32_t*)(((uint8_t*)&g[1869] + l[8]*4)))++;
    nop();
    script_2541(l[9], l[6], 0);
    ObjectSetState(l[9], 0);
    goto L_05EE28;
L_05EE26:
    nop();
L_05EE28:
    return l[9]; /* VM result state+0x3e1f */
