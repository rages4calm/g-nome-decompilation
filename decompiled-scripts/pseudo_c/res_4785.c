/* G-NOME script resource #4785 (script ordinal 1182)
 * script-image virtual address (relative): 0x0006A28A; size 0xC2 (194 bytes)
 * file offset 0x0008393F; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(1);
    if (!(!(l[1]))) goto L_06A2E2;
L_06A2BC:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_06A2E2:
    if (!(!(script_439(l[0], l[1], 0, 4782, 1, 4784)))) goto L_06A340;
L_06A31A:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_06A340:
    return l[1]; /* VM result state+0x3e1f */
