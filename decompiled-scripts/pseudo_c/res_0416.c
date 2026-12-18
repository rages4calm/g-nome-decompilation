/* G-NOME script resource #416 (script ordinal 125)
 * script-image virtual address (relative): 0x00007490; size 0x76 (118 bytes)
 * file offset 0x00020B45; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = TaskSetHighestIndex(l[0]);
    if (!(l[1] > 0)) goto L_0074E6;
L_0074C6:
    script_2326(l[0], l[1]);
L_0074E6:
    return GetProperty(l[0], 60); /* VM result state+0x3e1f */
