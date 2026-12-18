/* G-NOME script resource #5453 (script ordinal 1269)
 * script-image virtual address (relative): 0x0007515E; size 0xC2 (194 bytes)
 * file offset 0x0008E813; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(1);
    if (!(!(l[1]))) goto L_0751B6;
L_075190:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_0751B6:
    if (!(!(script_439(l[0], l[1], 0, 5450, 9, 5452)))) goto L_075214;
L_0751EE:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_075214:
    return l[1]; /* VM result state+0x3e1f */
