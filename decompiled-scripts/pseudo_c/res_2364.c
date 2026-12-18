/* G-NOME script resource #2364 (script ordinal 819)
 * script-image virtual address (relative): 0x000434A8; size 0x138 (312 bytes)
 * file offset 0x0005CB5D; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(script_2359(g[973]))) goto L_0435CA;
L_0434C6:
    switch (g[1837]) {
      case 1: goto L_0435C2;
      case 2: goto L_043636;
      default: goto L_0435C4;
    }
L_0434DC:
    if (!(!(g[2116]))) goto L_04352C;
L_0434EE:
    DSPlayWave(2354, 10000, 0, 0, 2366, 2000, 1);
    goto L_04353E;
L_04352C:
    SCHEDULE_CALLBACK(id=10, a1=2366, a2=10000, arg4=0);
L_04353E:
    goto L_0435C4;
L_043544:
    if (!(!(g[2116]))) goto L_043594;
L_043556:
    DSPlayWave(2354, 10000, 0, 0, 2365, 2000, 1);
    goto L_0435A6;
L_043594:
    SCHEDULE_CALLBACK(id=10, a1=2365, a2=10000, arg4=0);
L_0435A6:
    goto L_0435C4;
/* --- embedded 0xdc table: 2 x 12 bytes at 0x000435AC..0x000435C4, owner L_0434C6 --- */
/*   [ 0] 0x000435AC: tag=0x00dc value=1 -> L_0435C2 (delta +22) flag=0 */
/*   [ 1] 0x000435B8: tag=0x00dc value=2 -> L_043636 (delta +126) flag=0 */

L_0435C4:
    goto L_0435E0;
L_0435CA:
    script_2362();
