/* G-NOME script resource #2366 (script ordinal 821)
 * script-image virtual address (relative): 0x00043642; size 0x100 (256 bytes)
 * file offset 0x0005CCF7; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[1826])) goto L_043654;
L_043652:
    return; /* halt */
L_043654:
    l[0] = GetProperty(g[973], 126);
    if (!(!(l[0]))) goto L_04369E;
L_04368C:
    l[0] = g[973];
L_04369E:
    SetProperty(l[0], 100, 0);
    if (!(!(g[2116]))) goto L_04370C;
L_0436D4:
    DSPlayWave(48, 10000, 0, 0, 2218, 2000, 1);
L_04370C:
    script_1649(l[0], 0);
    script_2362();
