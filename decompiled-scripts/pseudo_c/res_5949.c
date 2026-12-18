/* G-NOME script resource #5949 (script ordinal 1352)
 * script-image virtual address (relative): 0x00079B64; size 0x430 (1072 bytes)
 * file offset 0x00093219; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = GetProperty(l[0], 0);
    l[2] = 0;
    l[3] = -1;
L_079BB0:
    if (!(l[2] < 8)) goto L_079C20;
L_079BC6:
    if (!(*(uint32_t*)(&g[758] + (l[2])*4) == l[0])) goto L_079C0C;
L_079BE2:
    *(uint32_t*)(&g[758] + l[2]*4) = 0;
    l[3] = l[2];
L_079C0C:
    (*(uint32_t*)(&l[2]))++;
    goto L_079BB0;
L_079C20:
    if (!(l[1] >= 100 && l[1] < 200 && g[1985])) goto L_079F6E;
L_079C52:
    if (!(l[0] == g[973])) goto L_079CAE;
L_079C68:
    script_2517();
    script_1225();
    script_1227(g[973]);
L_079CAE:
    l[4] = GetProperty(l[0], 11);
    l[5] = script_2527(l[4], g[1848], 0, 0, 0, 0, 2, 1);
    if (!(l[5])) goto L_079F68;
L_079D28:
    if (!(l[3] >= 0)) goto L_079D56;
L_079D3E:
    *(uint32_t*)(&g[758] + l[3]*4) = l[5];
L_079D56:
    SetProperty(l[5], 54, GetProperty(l[0], 54));
    SetProperty(l[5], 113, GetProperty(l[0], 113));
    SetProperty(l[5], 115, GetProperty(l[0], 115));
    SetProperty(l[5], 114, GetProperty(l[0], 114));
    SetProperty(l[5], 47, 5950);
    SetProperty(l[5], 77, 0);
    SetProperty(l[5], 129, GetProperty(l[0], 129) + 1);
    script_2278(l[0]);
    ARRAY_SET(g[1848], l[5], l[4], 1);
    if (!(g[982] && DPPlayerIsHost())) goto L_079F3E;
L_079F24:
    script_5958(l[5]);
L_079F3E:
    if (!(g[994])) goto L_079F68;
L_079F4E:
    CALL_SCRIPT_INDIRECT(g[994], l[5]);
L_079F68:
    goto L_079F88;
L_079F6E:
    script_2278(l[0]);
L_079F88:
    return 1; /* VM result state+0x3e1f */
