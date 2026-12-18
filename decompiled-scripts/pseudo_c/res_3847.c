/* G-NOME script resource #3847 (script ordinal 1020)
 * script-image virtual address (relative): 0x0005E814; size 0x26C (620 bytes)
 * file offset 0x00077EC9; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = 0;
    l[3] = 0;
    if (!(g[1898] == 0)) goto L_05E850;
L_05E84E:
    return; /* halt */
L_05E850:
    g[1899] = 0;
    l[0] = &l[0] + 1;
L_05E876:
    if (!(l[1] < 3)) goto L_05EA3A;
L_05E88C:
    *(uint32_t*)(&g[1872] + l[1]*4) = *(uint32_t*)(&g[1875] + (l[1])*4) * l[0] / g[1898];
    if (!(*(uint32_t*)(&g[1872] + (l[1])*4) == 0)) goto L_05E8EA;
L_05E8D2:
    *(uint32_t*)(&g[1872] + l[1]*4) = 1;
L_05E8EA:
    g[1899] = &g[1899] + *(uint32_t*)(&g[1872] + (l[1])*4);
    switch (l[1]) {
      case 0: goto L_05E978;
      case 1: goto L_05E99C;
      case 2: goto L_05E9C0;
      default: goto L_05E986;
    }
L_05E91A:
    l[4] = 33;
    goto L_05E986;
L_05E932:
    l[4] = 34;
    goto L_05E986;
L_05E94A:
    l[4] = 35;
    goto L_05E986;
/* --- embedded 0xdc table: 3 x 12 bytes at 0x0005E962..0x0005E986, owner L_05E904 --- */
/*   [ 0] 0x0005E962: tag=0x00dc value=0 -> L_05E978 (delta +22) flag=0 */
/*   [ 1] 0x0005E96E: tag=0x00dc value=1 -> L_05E99C (delta +46) flag=0 */
/*   [ 2] 0x0005E97A: tag=0x00dc value=2 -> L_05E9C0 (delta +70) flag=0 */

L_05E986:
    l[2] = 0;
L_05E998:
    if (!(l[2] < *(uint32_t*)(&g[1872] + (l[1])*4))) goto L_05EA26;
L_05E9B4:
    *(uint32_t*)(&g[1878] + l[3]*4) = script_2527(*(uint32_t*)(&g[687] + (l[3])*4), g[1848], l[4], 0, 0, 0, 2, 0);
    (*(uint32_t*)(&l[3]))++;
    (*(uint32_t*)(&l[2]))++;
    goto L_05E998;
L_05EA26:
    (*(uint32_t*)(&l[1]))++;
    goto L_05E876;
L_05EA3A:
    if (!(!(g[982]) || g[982] && DPPlayerIsHost())) goto L_05EA80;
L_05EA6A:
    script_3848();
