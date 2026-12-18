/* G-NOME script resource #982 (script ordinal 215)
 * script-image virtual address (relative): 0x0001030C; size 0xC0 (192 bytes)
 * file offset 0x000299C1; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = 0;
L_01031E:
    if (!(l[1] < ARRAY_HEADER_FIELD(l[0], 0))) goto L_0103C0;
L_010348:
    if (!(ARRAY_GET(l[0], l[1], 0) == 21)) goto L_0103AC;
L_010376:
    l[1] = ARRAY_GET(l[0], l[1], 3);
    return l[1]; /* VM result state+0x3e1f */
L_0103AC:
    (*(uint32_t*)(&l[1]))++;
    goto L_01031E;
L_0103C0:
    return 0; /* VM result state+0x3e1f */
