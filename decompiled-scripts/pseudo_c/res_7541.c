/* G-NOME script resource #7541 (script ordinal 1593)
 * script-image virtual address (relative): 0x000A370C; size 0xF0 (240 bytes)
 * file offset 0x000BCDC1; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[2430] == 1)) goto L_0A3780;
L_0A3722:
    INI_READ_STRING(dest=g[20], key="NetGameName" /* STR 0x983a = key4+0x183a */, section="GNomeNetwork" /* STR 0x9846 = key4+0x1846 */, flag=0, variant=1);
    g[2194] = DPCreateSession(20, 32835);
    if (!(!(g[2194]))) goto L_0A376E;
L_0A376A:
    nop();
    return; /* halt */
L_0A376E:
    g[2230] = 1;
L_0A3780:
    INI_READ_STRING(dest=g[21], key="NetPlayerName" /* STR 0x9853 = key4+0x1853 */, section="GNomeNetwork" /* STR 0x9846 = key4+0x1846 */, flag=0, variant=1);
    g[2234] = DPCreatePlayer(21, 32835, 0, 5000);
    if (!(!(g[2234]))) goto L_0A37D4;
L_0A37D2:
    return; /* halt */
L_0A37D4:
    g[2231] = 1;
    script_7711();
