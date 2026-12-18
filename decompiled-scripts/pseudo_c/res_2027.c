/* G-NOME script resource #2027 (script ordinal 522)
 * script-image virtual address (relative): 0x000295D4; size 0x5F0 (1520 bytes)
 * file offset 0x00042C89; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = GetProperty(l[0], 60);
    l[2] = getTaskField(l[0], l[1], 3);
    l[3] = getTaskField(l[0], l[1], 4);
    l[4] = getTaskField(l[0], l[1], 5);
    if (!(GetProperty(l[0], 0) >= 200)) goto L_0296DE;
L_0296A2:
    completeTask(l[0], l[1]);
    script_421(l[0]);
    return; /* halt */
L_0296DE:
    if (!(!(l[2]) || GetProperty(l[2], 0) == 270)) goto L_029750;
L_029714:
    completeTask(l[0], l[1]);
    script_421(l[0]);
    return; /* halt */
L_029750:
    SetProperty(l[0], 18, 300);
    SetProperty(l[0], 52, 250);
    script_2006(l[0], l[2], 1, 1, 1);
    l[6] = GetProperty(l[0], 107);
    if (!(!(script_2080(l[2], l[0])))) goto L_0298E6;
L_029810:
    l[7] = GetProperty(l[0], 109);
    if (!(l[7] < 7000 || g[1868] > l[4])) goto L_0298A0;
L_02985E:
    completeTask(l[0], l[1]);
    script_421(l[0]);
    return; /* halt */
    goto L_0298E6;
L_0298A0:
    script_2061(l[0], 6);
    script_2033(l[0], l[2], 2);
    return; /* halt */
L_0298E6:
    script_2061(l[0], 6);
    l[5] = GetProperty(l[0], 108);
    if (!(l[5] < 500)) goto L_029966;
L_029942:
    script_2033(l[0], l[2], 2);
L_029966:
    if (!(l[4] == 0)) goto L_0299FA;
L_02997C:
    setTaskField(l[0], l[1], 4, RANDOM_RANGE(1, 5));
    setTaskField(l[0], l[1], 5, RANDOM_RANGE(10, 20));
    goto L_029BC4;
L_0299FA:
    switch (l[3]) {
      case 1: goto L_029B0A;
      case 2: goto L_029B46;
      case 3: goto L_029B82;
      case 4: goto L_029BBE;
      case 5: goto L_029BFA;
      default: goto L_029B36;
    }
L_029A0A:
    script_2032(l[0], l[2], 1000, 2);
    goto L_029B36;
L_029A3A:
    script_2035(l[0], l[2], 1000, 2);
    goto L_029B36;
L_029A6A:
    script_2032(l[0], l[2], 1100, 2);
    goto L_029B36;
L_029A9A:
    script_2035(l[0], l[2], 1200, 2);
    goto L_029B36;
L_029ACA:
    script_2032(l[0], l[2], 1300, 2);
    goto L_029B36;
/* --- embedded 0xdc table: 5 x 12 bytes at 0x00029AFA..0x00029B36, owner L_0299FA --- */
/*   [ 0] 0x00029AFA: tag=0x00dc value=1 -> L_029B0A (delta +16) flag=0 */
/*   [ 1] 0x00029B06: tag=0x00dc value=2 -> L_029B46 (delta +64) flag=0 */
/*   [ 2] 0x00029B12: tag=0x00dc value=3 -> L_029B82 (delta +112) flag=0 */
/*   [ 3] 0x00029B1E: tag=0x00dc value=4 -> L_029BBE (delta +160) flag=0 */
/*   [ 4] 0x00029B2A: tag=0x00dc value=5 -> L_029BFA (delta +208) flag=0 */

L_029B36:
    if (!(l[6] > 9950 && script_2080(l[0], l[2]))) goto L_029B94;
L_029B6A:
    script_1677(l[0], l[2], 1, 1);
L_029B94:
    setTaskField(l[0], l[1], 5, l[4] - 1);
