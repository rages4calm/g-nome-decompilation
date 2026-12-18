/* G-NOME script resource #310 (script ordinal 28)
 * script-image virtual address (relative): 0x00001EC4; size 0x156 (342 bytes)
 * file offset 0x0001B579; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[2116])) goto L_001ED6;
L_001ED4:
    return; /* halt */
L_001ED6:
    return; /* halt */
    DSUnloadWave(307);
    DSUnloadWave(308);
    DSUnloadWave(309);
    switch (l[0]) {
      case 1: goto L_00200C;
      case 2: goto L_002056;
      case 3: goto L_0020A0;
      default: goto L_00201A;
    }
L_001F3C:
    DSPlayWave(307, 10000, 0, 1, 0, 200, 1);
    goto L_00201A;
L_001F7A:
    DSPlayWave(308, 10000, 0, 1, 0, 200, 1);
    goto L_00201A;
L_001FB8:
    DSPlayWave(309, 10000, 0, 1, 0, 200, 1);
    goto L_00201A;
/* --- embedded 0xdc table: 3 x 12 bytes at 0x00001FF6..0x0000201A, owner L_001F26 --- */
/*   [ 0] 0x00001FF6: tag=0x00dc value=1 -> L_00200C (delta +22) flag=0 */
/*   [ 1] 0x00002002: tag=0x00dc value=2 -> L_002056 (delta +84) flag=0 */
/*   [ 2] 0x0000200E: tag=0x00dc value=3 -> L_0020A0 (delta +146) flag=0 */

