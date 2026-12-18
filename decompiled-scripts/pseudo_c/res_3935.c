/* G-NOME script resource #3935 (script ordinal 1033)
 * script-image virtual address (relative): 0x0005FB9C; size 0x17E (382 bytes)
 * file offset 0x00079251; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(3);
    if (!(!(l[1]))) goto L_05FBF4;
L_05FBCE:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05FBF4:
    if (!(!(script_439(l[0], l[1], 0, 3926, 3, 3932)))) goto L_05FC52;
L_05FC2C:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05FC52:
    if (!(!(script_439(l[0], l[1], 1, 3928, 3, 3933)))) goto L_05FCB0;
L_05FC8A:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05FCB0:
    if (!(!(script_439(l[0], l[1], 2, 3930, 2, 3934)))) goto L_05FD0E;
L_05FCE8:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05FD0E:
    return l[1]; /* VM result state+0x3e1f */
