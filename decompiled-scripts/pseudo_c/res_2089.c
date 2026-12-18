/* G-NOME script resource #2089 (script ordinal 584)
 * script-image virtual address (relative): 0x0002E186; size 0x37E (894 bytes)
 * file offset 0x0004783B; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = 0;
    l[2] = GetProperty(l[0], 115);
    GetObjectPosition(l[0], &l[3], &l[4], &l[5]);
    switch (l[2]) {
      case 0: goto L_02E404;
      case 3: goto L_02E48C;
      case 1: goto L_02E514;
      case 2: goto L_02E59C;
      default: goto L_02E41E;
    }
L_02E1FE:
    l[1] = script_2039(3, 2833, l[3], l[5], 0, 0, 24);
    if (!(!(l[1]))) goto L_02E25A;
L_02E24E:
    return 0; /* VM result state+0x3e1f */
L_02E25A:
    script_2834(l[1]);
    goto L_02E41E;
L_02E27A:
    l[1] = script_2039(3, 3639, l[3], l[5], 0, 0, 24);
    if (!(!(l[1]))) goto L_02E2D6;
L_02E2CA:
    return 0; /* VM result state+0x3e1f */
L_02E2D6:
    script_3640(l[1]);
    goto L_02E41E;
L_02E2F6:
    l[1] = script_2039(3, 3053, l[3], l[5], 0, 0, 24);
    if (!(!(l[1]))) goto L_02E352;
L_02E346:
    return 0; /* VM result state+0x3e1f */
L_02E352:
    script_3054(l[1]);
    goto L_02E41E;
L_02E372:
    l[1] = script_2039(3, 3370, l[3], l[5], 0, 0, 24);
    if (!(!(l[1]))) goto L_02E3CE;
L_02E3C2:
    return 0; /* VM result state+0x3e1f */
L_02E3CE:
    script_3371(l[1]);
    goto L_02E41E;
/* --- embedded 0xdc table: 4 x 12 bytes at 0x0002E3EE..0x0002E41E, owner L_02E1E8 --- */
/*   [ 0] 0x0002E3EE: tag=0x00dc value=0 -> L_02E404 (delta +22) flag=0 */
/*   [ 1] 0x0002E3FA: tag=0x00dc value=3 -> L_02E48C (delta +146) flag=0 */
/*   [ 2] 0x0002E406: tag=0x00dc value=1 -> L_02E514 (delta +270) flag=0 */
/*   [ 3] 0x0002E412: tag=0x00dc value=2 -> L_02E59C (delta +394) flag=0 */

L_02E41E:
    if (!(l[1])) goto L_02E4F8;
L_02E42E:
    script_1736(l[1], GetUpdateScript(l[1]));
    SetProperty(l[1], 54, GetProperty(l[0], 54));
    script_409(l[1], GetProperty(l[0], 113));
    script_2106(l[1], GetProperty(l[0], 40));
L_02E4F8:
    return l[1]; /* VM result state+0x3e1f */
