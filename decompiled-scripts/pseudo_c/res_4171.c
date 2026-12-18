/* G-NOME script resource #4171 (script ordinal 1080)
 * script-image virtual address (relative): 0x0006155A; size 0xC2 (194 bytes)
 * file offset 0x0007AC0F; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(1);
    if (!(!(l[1]))) goto L_0615B2;
L_06158C:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_0615B2:
    if (!(!(script_439(l[0], l[1], 0, 4168, 6, 4170)))) goto L_061610;
L_0615EA:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_061610:
    return l[1]; /* VM result state+0x3e1f */
