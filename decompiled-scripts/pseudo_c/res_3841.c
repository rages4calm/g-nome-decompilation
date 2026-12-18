/* G-NOME script resource #3841 (script ordinal 1014)
 * script-image virtual address (relative): 0x0005DDCE; size 0xA2 (162 bytes)
 * file offset 0x00077483; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = 0;
L_05DDE0:
    if (!(l[1] < g[1898])) goto L_05DE62;
L_05DDF6:
    if (!(l[0] == ARRAY_GET(3834, l[1], 2))) goto L_05DE4E;
L_05DE24:
    return ARRAY_GET(3834, l[1], 0); /* VM result state+0x3e1f */
    goto L_05DE5C;
L_05DE4E:
    (*(uint32_t*)(&l[1]))++;
L_05DE5C:
    goto L_05DDE0;
L_05DE62:
    return -1; /* VM result state+0x3e1f */
