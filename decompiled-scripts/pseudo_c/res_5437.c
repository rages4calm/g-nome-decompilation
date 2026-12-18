/* G-NOME script resource #5437 (script ordinal 1265)
 * script-image virtual address (relative): 0x00074E56; size 0xC2 (194 bytes)
 * file offset 0x0008E50B; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(1);
    if (!(!(l[1]))) goto L_074EAE;
L_074E88:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_074EAE:
    if (!(!(script_439(l[0], l[1], 0, 5434, 9, 5436)))) goto L_074F0C;
L_074EE6:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_074F0C:
    return l[1]; /* VM result state+0x3e1f */
