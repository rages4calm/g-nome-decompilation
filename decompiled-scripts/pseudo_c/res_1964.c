/* G-NOME script resource #1964 (script ordinal 461)
 * script-image virtual address (relative): 0x0002327E; size 0x7C (124 bytes)
 * file offset 0x0003C933; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[1807])) goto L_023290;
L_02328E:
    return; /* halt */
L_023290:
    if (!(GetProperty(g[973], 0) < 200)) goto L_0232FA;
L_0232BA:
    script_334(113, 1, 1, 1);
    script_1965();
