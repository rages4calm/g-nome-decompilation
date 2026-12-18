/* G-NOME script resource #5457 (script ordinal 1270)
 * script-image virtual address (relative): 0x00075220; size 0xC2 (194 bytes)
 * file offset 0x0008E8D5; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(1);
    if (!(!(l[1]))) goto L_075278;
L_075252:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_075278:
    if (!(!(script_439(l[0], l[1], 0, 5454, 9, 5456)))) goto L_0752D6;
L_0752B0:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_0752D6:
    return l[1]; /* VM result state+0x3e1f */
