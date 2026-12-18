/* G-NOME script resource #2363 (script ordinal 818)
 * script-image virtual address (relative): 0x00043334; size 0x174 (372 bytes)
 * file offset 0x0005C9E9; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[1826])) goto L_043346;
L_043344:
    return; /* halt */
L_043346:
    l[0] = GetProperty(g[973], 126);
    if (!(!(l[0]))) goto L_043390;
L_04337E:
    l[0] = g[973];
L_043390:
    if (!(g[1837])) goto L_0434A8;
L_0433A0:
    if (!(script_2359(l[0]))) goto L_043492;
L_0433BE:
    if (!(!(g[2116]))) goto L_04347A;
L_0433D0:
    switch (g[1837]) {
      case 1: goto L_043478;
      case 2: goto L_0434C2;
      default: goto L_04347A;
    }
L_0433E6:
    DSPlayWave(2353, 15000, 0, 0, 2218, 2000, 1);
    goto L_04347A;
L_043424:
    DSPlayWave(2356, 15000, 0, 0, 2218, 2000, 1);
    goto L_04347A;
/* --- embedded 0xdc table: 2 x 12 bytes at 0x00043462..0x0004347A, owner L_0433D0 --- */
/*   [ 0] 0x00043462: tag=0x00dc value=1 -> L_043478 (delta +22) flag=0 */
/*   [ 1] 0x0004346E: tag=0x00dc value=2 -> L_0434C2 (delta +84) flag=0 */

L_04347A:
    SCHEDULE_CALLBACK(id=10, a1=2364, a2=10000, arg4=0);
    goto L_0434A8;
L_043492:
    script_2362();
