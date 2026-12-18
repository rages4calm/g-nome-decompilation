/* G-NOME script resource #9417 (script ordinal 2321)
 * script-image virtual address (relative): 0x000F7330; size 0x388 (904 bytes)
 * file offset 0x001109E5; chunk 10; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = 0;
    g[973] = *(uint32_t*)(&g[738] + ((g[982] - 1))*4);
    script_2530(l[0], l[1], g[2513]);
    SetProperty(g[973], 47, 5950);
    script_5942();
    script_2096(&g[758], 8, 77, 0);
    script_2096(&g[758], 8, 47, 5950);
    script_5953(g[1982], g[1986], 0);
    l[2] = 0;
L_0F7448:
    if (!(l[2] < 8)) goto L_0F74B2;
L_0F745E:
    if (!(*(uint32_t*)(&g[738] + (l[2])*4))) goto L_0F749E;
L_0F7474:
    script_1669(*(uint32_t*)(&g[738] + (l[2])*4), 26, 0);
L_0F749E:
    (*(uint32_t*)(&l[2]))++;
    goto L_0F7448;
L_0F74B2:
    script_1644();
    g[984] = 9420;
    g[985] = 9421;
    g[994] = 9418;
    l[4] = ARRAY_GET(2512, g[1851], 0);
    if (!(l[4])) goto L_0F75E0;
L_0F7538:
    l[5] = ARRAY_GET(2512, g[1851], 3);
    l[6] = ARRAY_GET(2512, g[1851], 4);
    l[7] = ARRAY_GET(2512, g[1851], 5);
    SetFogDepthColor(1000, l[5], l[6], l[7]);
L_0F75E0:
    script_2096(&g[758], 8, 40, 1000);
    script_2096(&g[758], 8, 114, 1000);
    script_2096(&g[738], 8, 40, 1000);
    script_2096(&g[738], 8, 114, 1000);
    script_3847(5);
    script_2572();
