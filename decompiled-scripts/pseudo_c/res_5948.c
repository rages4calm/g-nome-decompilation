/* G-NOME script resource #5948 (script ordinal 1351)
 * script-image virtual address (relative): 0x00079774; size 0x3F0 (1008 bytes)
 * file offset 0x00092E29; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[1])) goto L_079B28;
L_079784:
    l[5] = GetProperty(l[0], 11);
    l[6] = GetProperty(l[0], 77);
    if (!(l[4])) goto L_079800;
L_0797E0:
    script_2528(l[5], g[1848]);
L_079800:
    l[7] = script_2527(l[5], g[1848], 0, 0, 0, 0, 2, l[2]);
    if (!(l[7])) goto L_079B22;
L_079854:
    script_5940(l[7], GetProperty(l[0], 54), l[3]);
    if (!(l[4])) goto L_0798F0;
L_07989C:
    script_2088(l[7], 1);
    script_329(1);
    script_5958(l[7]);
L_0798F0:
    *(uint32_t*)(&g[738] + l[3]*4) = l[7];
    SetProperty(l[7], 129, GetProperty(l[0], 129) + 1);
    SetProperty(l[0], 47, 2278);
    script_2278(l[0]);
    ARRAY_SET(g[1848], l[7], l[5], 1);
    if (!(g[1982])) goto L_0799F6;
L_0799BE:
    l[5] = *(uint32_t*)(&g[748] + (RANDOM_RANGE(0, 8 - 1))*4);
    goto L_079A7E;
L_0799F6:
    if (!(!(l[3] % 2))) goto L_079A46;
L_079A0E:
    l[5] = *(uint32_t*)(&g[748] + (RANDOM_RANGE(0, 3) * 2)*4);
    goto L_079A7E;
L_079A46:
    l[5] = *(uint32_t*)(&g[748] + ((RANDOM_RANGE(0, 3) * 2 + 1))*4);
L_079A7E:
    SetPosition(l[7], ARRAY_GET(g[1848], l[5], 2), 0, ARRAY_GET(g[1848], l[5], 3));
    if (!(g[994])) goto L_079B02;
L_079AE8:
    CALL_SCRIPT_INDIRECT(g[994], l[7]);
L_079B02:
    UpdatePosOrient(l[7], 1);
L_079B22:
    goto L_079B64;
L_079B28:
    if (!(l[4])) goto L_079B4A;
L_079B38:
    return 1; /* VM result state+0x3e1f */
    goto L_079B64;
L_079B4A:
    script_2278(l[0]);
