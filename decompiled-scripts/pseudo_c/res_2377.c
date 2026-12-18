/* G-NOME script resource #2377 (script ordinal 832)
 * script-image virtual address (relative): 0x00043EF0; size 0x9C (156 bytes)
 * file offset 0x0005D5A5; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    DSStopWave(2388);
    if (!(!(g[2116]))) goto L_043F54;
L_043F1C:
    DSPlayWave(2387, 10000, 0, 0, 2218, 2000, 1);
L_043F54:
    SCHEDULE_CALLBACK(id=12, a1=2384, a2=2760, arg4=0);
    script_2385(-98, 182, 2382);
