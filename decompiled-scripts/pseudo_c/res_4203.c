/* G-NOME script resource #4203 (script ordinal 1088)
 * script-image virtual address (relative): 0x00061972; size 0xC2 (194 bytes)
 * file offset 0x0007B027; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(1);
    if (!(!(l[1]))) goto L_0619CA;
L_0619A4:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_0619CA:
    if (!(!(script_439(l[0], l[1], 0, 4200, 6, 4202)))) goto L_061A28;
L_061A02:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_061A28:
    return l[1]; /* VM result state+0x3e1f */
