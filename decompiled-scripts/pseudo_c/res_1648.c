/* G-NOME script resource #1648 (script ordinal 263)
 * script-image virtual address (relative): 0x00016750; size 0x304 (772 bytes)
 * file offset 0x0002FE05; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[5] = GetProperty(l[0], 66);
    l[4] = ARRAY_GET(l[5], l[2], 1);
    l[6] = ARRAY_GET(l[5], l[2], 3);
    l[7] = l[0];
    l[8] = ARRAY_GET(1281, l[4], 1);
    l[9] = 0;
    l[10] = 0;
    if (!(!(ARRAY_GET(l[5], l[2], 2)))) goto L_016860;
L_016854:
    return 0; /* VM result state+0x3e1f */
L_016860:
    if (!(l[6] <= 0)) goto L_0168EC;
L_016876:
    if (!(l[0] == g[973])) goto L_0168B6;
L_01688C:
    script_334(74, 0, 0, 0);
L_0168B6:
    ARRAY_SET(l[5], 0, l[2], 3);
    return 0; /* VM result state+0x3e1f */
L_0168EC:
    if (!(g[974] && ObjectDistance(g[974], l[0]) <= ARRAY_GET(1281, l[4], 13))) goto L_016962;
L_016938:
    SetProperty(l[0], 141, g[974]);
    goto L_016986;
L_016962:
    SetProperty(l[0], 141, 0);
L_016986:
    l[11] = ARRAY_GET(1281, l[4], 7);
    ARRAY_SET(l[5], l[11], l[2], 5);
    (*(uint32_t*)(&l[6]))--;
    ARRAY_SET(l[5], l[6], l[2], 3);
    if (!(l[7] == g[973])) goto L_016A48;
L_016A28:
    script_1639(l[7], l[1]);
L_016A48:
    return 1; /* VM result state+0x3e1f */
