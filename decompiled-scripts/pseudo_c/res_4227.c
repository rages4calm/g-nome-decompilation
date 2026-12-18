/* G-NOME script resource #4227 (script ordinal 1094)
 * script-image virtual address (relative): 0x00061C06; size 0xC2 (194 bytes)
 * file offset 0x0007B2BB; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(1);
    if (!(!(l[1]))) goto L_061C5E;
L_061C38:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_061C5E:
    if (!(!(script_439(l[0], l[1], 0, 4224, 6, 4226)))) goto L_061CBC;
L_061C96:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_061CBC:
    return l[1]; /* VM result state+0x3e1f */
