/* G-NOME script resource #2367 (script ordinal 822)
 * script-image virtual address (relative): 0x00043742; size 0x92 (146 bytes)
 * file offset 0x0005CDF7; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[1826])) goto L_043754;
L_043752:
    return; /* halt */
L_043754:
    l[0] = GetProperty(g[973], 126);
    if (!(!(l[0]))) goto L_04379E;
L_04378C:
    l[0] = g[973];
L_04379E:
    script_1649(l[0], 0);
    script_2362();
