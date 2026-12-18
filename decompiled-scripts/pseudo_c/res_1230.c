/* G-NOME script resource #1230 (script ordinal 239)
 * script-image virtual address (relative): 0x000125EA; size 0xA4 (164 bytes)
 * file offset 0x0002BC9F; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[973])) goto L_01268E;
L_0125FA:
    if (!(!(g[1811]))) goto L_012644;
L_01260C:
    g[1811] = script_2336(g[973], GetProperty(g[973], 114));
L_012644:
    if (!(g[1811])) goto L_01268E;
L_012654:
    script_1232(g[973], g[1811]);
    script_876(g[973]);
