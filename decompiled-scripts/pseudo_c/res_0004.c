/* G-NOME script resource #4 (script ordinal 4)
 * script-image virtual address (relative): 0x00001132; size 0x138 (312 bytes)
 * file offset 0x0001A7E7; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = 0;
L_001144:
    if (!(l[1] < 20)) goto L_00125E;
L_00115A:
    if (!(l[0] == *(uint32_t*)(&g[33] + (l[1])*4))) goto L_0011A0;
L_001176:
    *(uint32_t*)(&g[33] + l[1]*4) = 0;
    return 1; /* VM result state+0x3e1f */
    goto L_00124A;
L_0011A0:
    if (!(l[1] < 10 && l[0] == *(uint32_t*)(&g[193] + (l[1])*4))) goto L_0011F8;
L_0011CE:
    *(uint32_t*)(&g[193] + l[1]*4) = 0;
    return 1; /* VM result state+0x3e1f */
    goto L_00124A;
L_0011F8:
    if (!(l[1] < 10 && l[0] == *(uint32_t*)(&g[263] + (l[1])*4))) goto L_00124A;
L_001226:
    *(uint32_t*)(&g[263] + l[1]*4) = 0;
    return 1; /* VM result state+0x3e1f */
L_00124A:
    (*(uint32_t*)(&l[1]))++;
    goto L_001144;
L_00125E:
    return 0; /* VM result state+0x3e1f */
