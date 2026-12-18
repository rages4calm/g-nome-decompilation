/* G-NOME script resource #2553 (script ordinal 869)
 * script-image virtual address (relative): 0x0004B304; size 0x13A (314 bytes)
 * file offset 0x000649B9; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[1856])) goto L_04B32E;
L_04B314:
    DELETE_RESOURCE(g[1856]);
L_04B32E:
    switch (l[0]) {
      case 0: goto L_04B418;
      case 1: goto L_04B44A;
      case 2: goto L_04B47C;
      case 3: goto L_04B4AE;
      case 4: goto L_04B4E0;
      default: goto L_04B43E;
    }
L_04B344:
    g[1856] = COPY_RESOURCE(2549);
    goto L_04B43E;
L_04B36A:
    g[1856] = COPY_RESOURCE(2548);
    goto L_04B43E;
L_04B390:
    g[1856] = COPY_RESOURCE(2550);
    goto L_04B43E;
L_04B3B6:
    g[1856] = COPY_RESOURCE(2551);
    goto L_04B43E;
L_04B3DC:
    g[1856] = COPY_RESOURCE(2552);
    goto L_04B43E;
/* --- embedded 0xdc table: 5 x 12 bytes at 0x0004B402..0x0004B43E, owner L_04B32E --- */
/*   [ 0] 0x0004B402: tag=0x00dc value=0 -> L_04B418 (delta +22) flag=0 */
/*   [ 1] 0x0004B40E: tag=0x00dc value=1 -> L_04B44A (delta +60) flag=0 */
/*   [ 2] 0x0004B41A: tag=0x00dc value=2 -> L_04B47C (delta +98) flag=0 */
/*   [ 3] 0x0004B426: tag=0x00dc value=3 -> L_04B4AE (delta +136) flag=0 */
/*   [ 4] 0x0004B432: tag=0x00dc value=4 -> L_04B4E0 (delta +174) flag=0 */

