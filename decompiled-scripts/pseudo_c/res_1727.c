/* G-NOME script resource #1727 (script ordinal 342)
 * script-image virtual address (relative): 0x0001DCC6; size 0x390 (912 bytes)
 * file offset 0x0003737B; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[1781])) goto L_01DD16;
L_01DCD6:
    (*(uint32_t*)(&g[1781]))--;
    if (!(!(g[1781]))) goto L_01DD16;
L_01DCF6:
    SPRITE_SET_SYNC(0);
    FADE_OUT(percent=2);
L_01DD16:
    script_2360();
    CALL_SCRIPT_INDIRECT(g[1804]);
    SetTargetAxis(l[0], GetProperty(l[0], 37), 2, l[1]);
    if (!(GetProperty(g[973], 68))) goto L_01DDE0;
L_01DDA2:
    script_2013(g[973], GetProperty(g[973], 68), l[1]);
    goto L_01DE18;
L_01DDE0:
    SetTargetTwist(l[0], GetProperty(l[0], 23), l[1]);
L_01DE18:
    script_2072(l[0], StepTwist(l[0], l[1], 24, 20));
    SetProperty(l[0], 98, GetProperty(l[0], 95));
    SetProperty(l[0], 143, GetProperty(l[0], 143) - l[1]);
    g[1812] = l[1];
    script_418(l[0], l[1]);
    if (!(GetProperty(l[0], 69))) goto L_01DF40;
L_01DF20:
    script_420(l[0], l[1]);
L_01DF40:
    script_403(l[0]);
    script_2065(l[0], l[1]);
    script_1680(l[0], l[1]);
    if (!(!(script_1728(l[0], l[1])))) goto L_01E056;
L_01DFBE:
    if (!(g[982])) goto L_01E000;
L_01DFCE:
    if (!(script_5964(l[1]))) goto L_01DFEE;
L_01DFEC:
    return; /* halt */
L_01DFEE:
    l[0] = g[973];
L_01E000:
    script_1216();
    script_2174(l[0], l[1]);
    script_2272(l[0], l[1]);
