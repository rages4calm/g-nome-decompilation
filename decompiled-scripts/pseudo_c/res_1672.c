/* G-NOME script resource #1672 (script ordinal 287)
 * script-image virtual address (relative): 0x000189D0; size 0x78 (120 bytes)
 * file offset 0x00032085; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = script_1660(l[0]);
    if (!(l[1] >= 0)) goto L_018A3C;
L_018A06:
    l[1] = ARRAY_GET(1281, l[1], 6);
    return l[1]; /* VM result state+0x3e1f */
L_018A3C:
    return 0; /* VM result state+0x3e1f */
