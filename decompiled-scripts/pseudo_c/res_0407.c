/* G-NOME script resource #407 (script ordinal 117)
 * script-image virtual address (relative): 0x00006E82; size 0x7E (126 bytes)
 * file offset 0x00020537; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[3] = l[1] * 10 + l[2];
    SetProperty(l[0], 113, l[3]);
    if (!(g[992])) goto L_006EF4;
L_006ED4:
    CALL_SCRIPT_INDIRECT(g[992], l[0], l[3]);
L_006EF4:
    return l[3]; /* VM result state+0x3e1f */
