/* G-NOME script resource #7966 (script ordinal 1717)
 * script-image virtual address (relative): 0x000B6376; size 0x4AE (1198 bytes)
 * file offset 0x000CFA2B; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[3] = 320;
    l[0] = NetDPGetMsg(((uint8_t*)&g[2243] + 0*4), &l[3]);
    if (!(l[0])) goto L_0B6824;
L_0B63C4:
    l[6] = *(uint32_t*)(&g[2243] + (0)*4);
    l[8] = *(uint32_t*)(&g[2243] + (1)*4);
    if (!(l[6] == 1006)) goto L_0B6424;
L_0B640A:
    script_7964(l[8]);
L_0B6424:
    if (!(l[6] == 1010)) goto L_0B6492;
L_0B643A:
    if (!(g[982] && DPPlayerIsHost())) goto L_0B6492;
L_0B645E:
    DPSendMsg(0, 1, 1011, ((uint8_t*)&g[2243] + 0*4), 4);
L_0B6492:
    if (!(l[6] == 1610)) goto L_0B64CE;
L_0B64A8:
    script_1714(l[8], *(uint32_t*)(&g[2243] + (2)*4));
L_0B64CE:
    if (!(l[6] == 1600)) goto L_0B650A;
L_0B64E4:
    script_2269(l[8], *(uint32_t*)(&g[2243] + (2)*4));
L_0B650A:
    if (!(l[6] == 1100)) goto L_0B6546;
L_0B6520:
    script_2266(l[8], *(uint32_t*)(&g[2243] + (2)*4));
L_0B6546:
    if (!(l[6] == 1101)) goto L_0B6576;
L_0B655C:
    script_2267(l[8]);
L_0B6576:
    if (!(l[6] == 1200)) goto L_0B65BC;
L_0B658C:
    script_1785(l[8], *(uint32_t*)(&g[2243] + (2)*4), *(uint32_t*)(&g[2243] + (3)*4));
L_0B65BC:
    if (!(l[6] == 1201)) goto L_0B65F8;
L_0B65D2:
    script_1786(l[8], *(uint32_t*)(&g[2243] + (2)*4));
L_0B65F8:
    if (!(l[6] == 1300)) goto L_0B6634;
L_0B660E:
    script_1238(l[8], *(uint32_t*)(&g[2243] + (2)*4));
L_0B6634:
    if (!(l[6] == 1203)) goto L_0B6670;
L_0B664A:
    script_1754(l[8], *(uint32_t*)(&g[2243] + (2)*4));
L_0B6670:
    if (!(l[6] == 1500)) goto L_0B66AC;
L_0B6686:
    script_1652(l[8], *(uint32_t*)(&g[2243] + (2)*4));
L_0B66AC:
    if (!(l[6] == 1700)) goto L_0B66EE;
L_0B66C2:
    script_5991(*(uint32_t*)(&g[2243] + (1)*4), *(uint32_t*)(&g[2243] + (2)*4));
L_0B66EE:
    if (!(l[6] == 1701)) goto L_0B672A;
L_0B6704:
    script_5992(l[8], *(uint32_t*)(&g[2243] + (2)*4));
L_0B672A:
    if (!(!(g[2367]))) goto L_0B67F8;
L_0B673C:
    if (!(l[6] == 1009)) goto L_0B6768;
L_0B6752:
    script_7957();
L_0B6768:
    if (!(l[6] == 1400)) goto L_0B6798;
L_0B677E:
    script_3836(&g[2243]);
L_0B6798:
    if (!(l[6] == 1401)) goto L_0B67C8;
L_0B67AE:
    script_3838(&g[2243]);
L_0B67C8:
    if (!(l[6] == 1402)) goto L_0B67F8;
L_0B67DE:
    script_3840(&g[2243]);
L_0B67F8:
    if (!(l[6] == 1007)) goto L_0B6824;
L_0B680E:
    script_7746();
