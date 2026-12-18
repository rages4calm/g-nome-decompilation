/* G-NOME script resource #2319 (script ordinal 780)
 * script-image virtual address (relative): 0x0004020A; size 0xCC (204 bytes)
 * file offset 0x000598BF; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = 1;
    l[1] = -1;
L_040230:
    if (!(l[0] < 41)) goto L_0402CA;
L_040246:
    l[1] = ARRAY_GET(2316, 0, l[0]);
    if (!(l[1] == 0)) goto L_040292;
L_040286:
    return l[0]; /* VM result state+0x3e1f */
L_040292:
    if (!(l[1] == -1)) goto L_0402B6;
L_0402AA:
    return l[0]; /* VM result state+0x3e1f */
L_0402B6:
    (*(uint32_t*)(&l[0]))++;
    goto L_040230;
L_0402CA:
    return 0; /* VM result state+0x3e1f */
