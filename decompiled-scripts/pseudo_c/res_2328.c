/* G-NOME script resource #2328 (script ordinal 789)
 * script-image virtual address (relative): 0x00040CFC; size 0xEC (236 bytes)
 * file offset 0x0005A3B1; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = 1;
    l[2] = 0;
    l[3] = GetProperty(l[0], 59);
L_040D46:
    if (!(l[1] < ARRAY_HEADER_FIELD(2318, 0))) goto L_040DDC;
L_040D70:
    l[2] = ARRAY_GET(2318, l[1], l[3]);
    if (!(l[2] && l[2] != l[0])) goto L_040DC8;
L_040DBC:
    return 1; /* VM result state+0x3e1f */
L_040DC8:
    (*(uint32_t*)(&l[1]))++;
    goto L_040D46;
L_040DDC:
    return 0; /* VM result state+0x3e1f */
