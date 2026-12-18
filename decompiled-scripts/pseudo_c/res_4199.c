/* G-NOME script resource #4199 (script ordinal 1087)
 * script-image virtual address (relative): 0x000618B0; size 0xC2 (194 bytes)
 * file offset 0x0007AF65; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(1);
    if (!(!(l[1]))) goto L_061908;
L_0618E2:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_061908:
    if (!(!(script_439(l[0], l[1], 0, 4196, 6, 4198)))) goto L_061966;
L_061940:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_061966:
    return l[1]; /* VM result state+0x3e1f */
