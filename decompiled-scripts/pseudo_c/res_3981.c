/* G-NOME script resource #3981 (script ordinal 1043)
 * script-image virtual address (relative): 0x0005FF88; size 0x17E (382 bytes)
 * file offset 0x0007963D; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(3);
    if (!(!(l[1]))) goto L_05FFE0;
L_05FFBA:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05FFE0:
    if (!(!(script_439(l[0], l[1], 0, 3972, 3, 3978)))) goto L_06003E;
L_060018:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_06003E:
    if (!(!(script_439(l[0], l[1], 1, 3974, 3, 3979)))) goto L_06009C;
L_060076:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_06009C:
    if (!(!(script_439(l[0], l[1], 2, 3976, 2, 3980)))) goto L_0600FA;
L_0600D4:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_0600FA:
    return l[1]; /* VM result state+0x3e1f */
