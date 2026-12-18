/* G-NOME script resource #4508 (script ordinal 1142)
 * script-image virtual address (relative): 0x000650EC; size 0xC2 (194 bytes)
 * file offset 0x0007E7A1; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(1);
    if (!(!(l[1]))) goto L_065144;
L_06511E:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_065144:
    if (!(!(script_439(l[0], l[1], 0, 4505, 1, 4507)))) goto L_0651A2;
L_06517C:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_0651A2:
    return l[1]; /* VM result state+0x3e1f */
