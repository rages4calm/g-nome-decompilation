/* G-NOME script resource #328 (script ordinal 43)
 * script-image virtual address (relative): 0x00002A4C; size 0x5C (92 bytes)
 * file offset 0x0001C101; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[2116])) goto L_002A5E;
L_002A5C:
    return; /* halt */
L_002A5E:
    DSPlayWave(207, 10000, 0, 0, 0, 100, 1);
    SCHEDULE_CALLBACK(id=1, a1=1936, a2=2000, arg4=0);
