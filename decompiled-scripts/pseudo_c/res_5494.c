/* G-NOME script resource #5494 (script ordinal 1277)
 * script-image virtual address (relative): 0x0007576E; size 0x2BC (700 bytes)
 * file offset 0x0008EE23; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(4);
    if (!(!(l[1]))) goto L_0757C6;
L_0757A0:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_0757C6:
    if (!(!(script_439(l[0], l[1], 0, 5482, 9, 5490)))) goto L_07582A;
L_0757FE:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
    goto L_07585C;
L_07582A:
    SetHotSpotHeight(ListGetElem(l[1], 0), 24);
L_07585C:
    if (!(!(script_439(l[0], l[1], 1, 5484, 9, 5491)))) goto L_0758C0;
L_075894:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
    goto L_0758F2;
L_0758C0:
    SetHotSpotHeight(ListGetElem(l[1], 1), 48);
L_0758F2:
    if (!(!(script_439(l[0], l[1], 2, 5486, 9, 5492)))) goto L_075956;
L_07592A:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
    goto L_075988;
L_075956:
    SetHotSpotHeight(ListGetElem(l[1], 2), 72);
L_075988:
    if (!(!(script_439(l[0], l[1], 3, 5488, 9, 5493)))) goto L_0759EC;
L_0759C0:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
    goto L_075A1E;
L_0759EC:
    SetHotSpotHeight(ListGetElem(l[1], 3), 240);
L_075A1E:
    return l[1]; /* VM result state+0x3e1f */
