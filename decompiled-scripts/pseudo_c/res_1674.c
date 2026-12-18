/* G-NOME script resource #1674 (script ordinal 289)
 * script-image virtual address (relative): 0x00018AAE; size 0x78 (120 bytes)
 * file offset 0x00032163; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = script_1660(l[0]);
    if (!(l[1] >= 0)) goto L_018B1A;
L_018AE4:
    l[1] = ARRAY_GET(1281, l[1], 4);
    return l[1]; /* VM result state+0x3e1f */
L_018B1A:
    return 0; /* VM result state+0x3e1f */
