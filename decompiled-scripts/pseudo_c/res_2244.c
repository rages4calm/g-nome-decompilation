/* G-NOME script resource #2244 (script ordinal 719)
 * script-image virtual address (relative): 0x00039BDA; size 0x18C (396 bytes)
 * file offset 0x0005328F; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    script_2176();
    if (!((*--(uint32_t*)(&g[1823])) == g[1824])) goto L_039C74;
L_039C08:
    if (!(g[1827] == 1)) goto L_039C74;
L_039C1E:
    script_326(g[1826], 8, 0, 0);
    script_2278(g[1826]);
    g[1826] = 0;
L_039C74:
    if (!(g[1823] < g[1825])) goto L_039CD6;
L_039C8A:
    script_2183();
    script_2183();
    script_2062(g[973], 0);
L_039CD6:
    if (!(g[1823] > 0)) goto L_039D04;
L_039CEC:
    SCHEDULE_CALLBACK(id=8, a1=2244, a2=15, arg4=0);
    goto L_039D66;
L_039D04:
    SetUpdateScript(g[1820], 0);
    script_2084(g[973]);
    g[973] = 0;
    script_2250();
