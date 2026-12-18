/* G-NOME script resource #9112 (script ordinal 2107)
 * script-image virtual address (relative): 0x000E0388; size 0x38A (906 bytes)
 * file offset 0x000F9A3D; chunk 9; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0] == g[419])) goto L_0E03B6;
L_0E039E:
    g[419] = 0;
    goto L_0E06D8;
L_0E03B6:
    if (!(l[0] == g[385])) goto L_0E03E4;
L_0E03CC:
    g[385] = 0;
    goto L_0E06D8;
L_0E03E4:
    if (!(l[0] == g[397])) goto L_0E0428;
L_0E03FA:
    g[397] = 0;
    script_2247();
    goto L_0E06D8;
L_0E0428:
    if (!(l[0] == g[411])) goto L_0E04AA;
L_0E043E:
    g[411] = 0;
    if (!(g[3])) goto L_0E04A4;
L_0E0460:
    script_340(9105, 7, 2000);
    script_2121(g[3], g[397]);
L_0E04A4:
    goto L_0E06D8;
L_0E04AA:
    if (!(l[0] == g[3])) goto L_0E04EE;
L_0E04C0:
    script_2247();
    g[3] = 0;
    goto L_0E06D8;
L_0E04EE:
    if (!(l[0] == *(uint32_t*)(&g[1214] + (0)*4) && l[0] != g[2])) goto L_0E053C;
L_0E051C:
    script_2134(g[2]);
    goto L_0E06D8;
L_0E053C:
    if (!(l[0] == *(uint32_t*)(&g[1214] + (1)*4) && l[0] != g[5])) goto L_0E058A;
L_0E056A:
    script_2134(g[5]);
    goto L_0E06D8;
L_0E058A:
    if (!(l[0] == *(uint32_t*)(&g[1214] + (2)*4) && l[0] != g[3] && GetProperty(l[0], 100))) goto L_0E05F6;
L_0E05D6:
    script_2135(g[3]);
    goto L_0E06D8;
L_0E05F6:
    if (!(l[0] == g[373])) goto L_0E0684;
L_0E060C:
    g[373] = 0;
    if (!(!(g[2481]) && (!(g[349]) || g[349] && GetProperty(g[349], 42)))) goto L_0E067E;
L_0E0664:
    script_2249(3000);
L_0E067E:
    goto L_0E06D8;
L_0E0684:
    if (!(l[0] == g[349])) goto L_0E06D8;
L_0E069A:
    g[349] = 0;
    if (!(!(g[2481]))) goto L_0E06D8;
L_0E06BE:
    script_2249(3000);
L_0E06D8:
    if (!(!(script_2(l[0])))) goto L_0E0712;
L_0E06F8:
    script_3(l[0]);
