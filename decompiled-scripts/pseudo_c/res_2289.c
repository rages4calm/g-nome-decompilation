/* G-NOME script resource #2289 (script ordinal 753)
 * script-image virtual address (relative): 0x0003CDF0; size 0x206 (518 bytes)
 * file offset 0x000564A5; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[6] = 0;
    l[7] = 0;
    if (!(!(l[2]))) goto L_03CE36;
L_03CE26:
    nop();
    return -1; /* VM result state+0x3e1f */
L_03CE36:
    if (!(!(l[3]))) goto L_03CE58;
L_03CE48:
    nop();
    return -1; /* VM result state+0x3e1f */
L_03CE58:
    l[4] = ARRAY_HEADER_FIELD(l[3], 1);
    l[5] = ARRAY_GET(l[3], l[1], 0);
L_03CEA8:
    if (!(l[6] < l[4] && l[7] < 35 && l[5] != 1000)) goto L_03CF7C;
L_03CEE0:
    if (!(ARRAY_GET(l[2], l[5]) != 3)) goto L_03CF3E;
L_03CF0A:
    nop();
    ListSetElem(g[1832], l[7], l[5]);
    (*(uint32_t*)(&l[7]))++;
L_03CF3E:
    (*(uint32_t*)(&l[6]))++;
    l[5] = ARRAY_GET(l[3], l[1], l[6]);
    goto L_03CEA8;
L_03CF7C:
    if (!(l[7] > 0)) goto L_03CFE6;
L_03CF92:
    l[8] = RANDOM_RANGE(1, l[7]) - 1;
    nop();
    return ListGetElem(g[1832], l[8]); /* VM result state+0x3e1f */
    goto L_03CFF6;
L_03CFE6:
    nop();
    return -1; /* VM result state+0x3e1f */
