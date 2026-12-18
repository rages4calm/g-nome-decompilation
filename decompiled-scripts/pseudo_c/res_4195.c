/* G-NOME script resource #4195 (script ordinal 1086)
 * script-image virtual address (relative): 0x000617EE; size 0xC2 (194 bytes)
 * file offset 0x0007AEA3; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(1);
    if (!(!(l[1]))) goto L_061846;
L_061820:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_061846:
    if (!(!(script_439(l[0], l[1], 0, 4192, 6, 4194)))) goto L_0618A4;
L_06187E:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_0618A4:
    return l[1]; /* VM result state+0x3e1f */
