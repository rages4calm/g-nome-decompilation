/* G-NOME script resource #9216 (script ordinal 2186)
 * script-image virtual address (relative): 0x000EA68C; size 0x7C (124 bytes)
 * file offset 0x00103D41; chunk 9; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[1] == g[1] && l[0] == g[373])) goto L_0EA708;
L_0EA6B4:
    if (!(g[349] && GetProperty(g[349], 42) == 0)) goto L_0EA708;
L_0EA6E8:
    script_2246(5000, 0);
