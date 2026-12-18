/* G-NOME script resource #578 (script ordinal 167)
 * script-image virtual address (relative): 0x0000BBE8; size 0x13C (316 bytes)
 * file offset 0x0002529D; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = 0;
    l[2] = 0;
    if (!(!(g[1811]))) goto L_00BC36;
L_00BC1E:
    script_581();
    return; /* halt */
L_00BC36:
    l[3] = XZToScreen(g[1811], &l[1], &l[2], GetProperty(g[1811], 10), 56);
    if (!(l[3] < 0)) goto L_00BCC0;
L_00BC94:
    script_579(-305, 0, 1);
    goto L_00BD24;
L_00BCC0:
    if (!(l[3] > 0)) goto L_00BD00;
L_00BCD6:
    script_579(305, 0, 2);
    goto L_00BD24;
L_00BD00:
    script_579(l[1], l[2], 0);
