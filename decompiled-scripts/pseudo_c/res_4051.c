/* G-NOME script resource #4051 (script ordinal 1050)
 * script-image virtual address (relative): 0x000609FA; size 0x17E (382 bytes)
 * file offset 0x0007A0AF; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(3);
    if (!(!(l[1]))) goto L_060A52;
L_060A2C:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_060A52:
    if (!(!(script_439(l[0], l[1], 0, 4042, 3, 4048)))) goto L_060AB0;
L_060A8A:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_060AB0:
    if (!(!(script_439(l[0], l[1], 1, 4044, 3, 4049)))) goto L_060B0E;
L_060AE8:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_060B0E:
    if (!(!(script_439(l[0], l[1], 2, 4046, 2, 4050)))) goto L_060B6C;
L_060B46:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_060B6C:
    return l[1]; /* VM result state+0x3e1f */
