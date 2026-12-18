/* G-NOME script resource #2554 (script ordinal 870)
 * script-image virtual address (relative): 0x0004B43E; size 0x290 (656 bytes)
 * file offset 0x00064AF3; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(g[1856]))) goto L_04B454;
L_04B450:
    nop();
    return; /* halt */
L_04B454:
    l[0] = ARRAY_HEADER_FIELD(g[1856], 0);
    l[1] = ARRAY_HEADER_FIELD(2545, 0);
    l[2] = ARRAY_HEADER_FIELD(2546, 0);
    l[6] = 0;
    l[7] = 0;
    l[8] = 0;
    if (!(l[0] > l[1] + l[2])) goto L_04B51A;
L_04B518:
    return; /* halt */
L_04B51A:
    if (!(l[6] < l[0])) goto L_04B64E;
L_04B530:
    l[3] = ARRAY_GET(g[1856], l[6], 1);
    if (!(l[3] == 0)) goto L_04B5D8;
L_04B570:
    l[5] = script_2555(2546, l[6], l[7], l[2]);
    if (!(l[5] < 0)) goto L_04B5BE;
L_04B5B6:
    return; /* halt */
    goto L_04B5D2;
L_04B5BE:
    l[7] = &l[7] + l[5];
L_04B5D2:
    goto L_04B63A;
L_04B5D8:
    l[5] = script_2555(2545, l[6], l[8], l[1]);
    if (!(l[5] < 0)) goto L_04B626;
L_04B61E:
    return; /* halt */
    goto L_04B63A;
L_04B626:
    l[8] = &l[8] + l[5];
L_04B63A:
    (*(uint32_t*)(&l[6]))++;
    goto L_04B51A;
L_04B64E:
    if (!(l[7] < l[2])) goto L_04B68E;
L_04B664:
    ARRAY_SET(2546, -1, l[7], 0);
L_04B68E:
    if (!(l[8] < l[1])) goto L_04B6CE;
L_04B6A4:
    ARRAY_SET(2545, -1, l[8], 0);
