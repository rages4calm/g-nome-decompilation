/* G-NOME script resource #2520 (script ordinal 853)
 * script-image virtual address (relative): 0x00048F4C; size 0x544 (1348 bytes)
 * file offset 0x00062601; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[8] = 1;
    DSUnloadWave(0);
    if (!(g[1781])) goto L_048FBA;
L_048F88:
    SPRITE_SET_SYNC(0);
    g[1781] = 0;
    FADE_OUT(percent=2);
L_048FBA:
    script_2519();
    SetCamera(0, 0, 0, 0, 0, 100);
    script_455();
    RES_CMD_DF(2251);
    RES_CMD_DF(2254);
    RES_CMD_DF(2257);
    RES_CMD_DF(2260);
    RES_CMD_DF(1998);
    script_429();
    script_2334();
    if (!(!(l[0]))) goto L_0490B6;
L_049080:
    if (!(g[1848])) goto L_0490A8;
L_049090:
    l[0] = g[1848];
    goto L_0490B6;
L_0490A8:
    nop();
    return 0; /* VM result state+0x3e1f */
L_0490B6:
    l[9] = ARRAY_HEADER_FIELD(l[0], 0);
L_0490DC:
    if (!(l[8] < l[9])) goto L_0491E0;
L_0490F2:
    l[6] = ARRAY_GET(l[0], l[8], 1);
    if (!(l[6])) goto L_0491CC;
L_04912C:
    l[10] = GetProperty(l[6], 0);
    if (!(l[10] >= 550 && l[10] <= 553)) goto L_049182;
L_04917A:
    nop();
    goto L_0491A2;
L_049182:
    script_2276(l[6], 1);
L_0491A2:
    ARRAY_SET(l[0], 0, l[8], 1);
L_0491CC:
    (*(uint32_t*)(&l[8]))++;
    goto L_0490DC;
L_0491E0:
    script_3851();
    l[8] = 0;
L_049208:
    if (!(l[8] < g[1817])) goto L_049292;
L_04921E:
    l[6] = *(uint32_t*)(&g[781] + (l[8])*4);
    if (!(l[6])) goto L_04927E;
L_049246:
    script_2276(l[6], 1);
    *(uint32_t*)(&g[781] + l[8]*4) = 0;
L_04927E:
    (*(uint32_t*)(&l[8]))++;
    goto L_049208;
L_049292:
    g[1817] = 0;
    g[1820] = 0;
    DestroyAllHotspots();
    AllocHotspots(700);
    script_2277();
    script_1684();
    script_2044();
    script_2047();
    FreeAllObjects(2091);
    ListIterate(g[1849], 2518);
    ListDestroy(g[1849]);
    ListIterate(g[1850], 2518);
    ListDestroy(g[1850]);
    FreeAllTextures();
    script_1223();
    if (!(g[1199])) goto L_049422;
L_049408:
    RES_CMD_DF(g[1199]);
    g[1199] = 0;
L_049422:
    if (!(g[1207])) goto L_04944C;
L_049432:
    RES_CMD_DF(g[1207]);
    g[1207] = 0;
L_04944C:
    if (!(l[0])) goto L_049464;
L_04945C:
    RES_CMD_DF(l[0]);
L_049464:
    script_2516();
    script_2517();
