/* G-NOME script resource #2361 (script ordinal 816)
 * script-image virtual address (relative): 0x0004323A; size 0xE0 (224 bytes)
 * file offset 0x0005C8EF; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    g[1837] = l[0];
    if (!(!(g[2116]))) goto L_043308;
L_04325E:
    switch (g[1837]) {
      case 1: goto L_043306;
      case 2: goto L_043350;
      default: goto L_043308;
    }
L_043274:
    DSPlayWave(2352, 15000, 0, 0, 2218, 2000, 1);
    goto L_043308;
L_0432B2:
    DSPlayWave(2355, 15000, 0, 0, 2218, 2000, 1);
    goto L_043308;
/* --- embedded 0xdc table: 2 x 12 bytes at 0x000432F0..0x00043308, owner L_04325E --- */
/*   [ 0] 0x000432F0: tag=0x00dc value=1 -> L_043306 (delta +22) flag=0 */
/*   [ 1] 0x000432FC: tag=0x00dc value=2 -> L_043350 (delta +84) flag=0 */

L_043308:
    SCHEDULE_CALLBACK(id=10, a1=2363, a2=10000, arg4=0);
