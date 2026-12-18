/* G-NOME script resource #2365 (script ordinal 820)
 * script-image virtual address (relative): 0x000435E0; size 0x62 (98 bytes)
 * file offset 0x0005CC95; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(g[2116]))) goto L_043630;
L_0435F2:
    DSPlayWave(2357, 10000, 0, 0, 2366, 2000, 1);
    goto L_043642;
L_043630:
    SCHEDULE_CALLBACK(id=10, a1=2366, a2=10000, arg4=0);
