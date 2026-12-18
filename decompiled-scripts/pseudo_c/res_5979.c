/* G-NOME script resource #5979 (script ordinal 1382)
 * script-image virtual address (relative): 0x0007C4C8; size 0x25E (606 bytes)
 * file offset 0x00095B7D; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = NetDPProcessMessage(g[973], 0, 0, 0, 0, g[1991]);
    l[1] = -1;
    l[2] = 0;
L_07C528:
    if (!(l[2] < 8)) goto L_07C5E2;
L_07C53E:
    if (!(*(uint32_t*)(&g[2022] + (l[2])*4) == g[1991])) goto L_07C5CE;
L_07C55A:
    l[1] = *(uint32_t*)(&g[738] + (l[2])*4);
    *(uint32_t*)(&g[738] + l[2]*4) = 0;
    *(uint32_t*)(&g[2022] + l[2]*4) = 0;
    script_7958(g[1991]);
    l[2] = 8;
L_07C5CE:
    (*(uint32_t*)(&l[2]))++;
    goto L_07C528;
L_07C5E2:
    if (!(l[1] <= 0)) goto L_07C5FA;
L_07C5F8:
    return; /* halt */
L_07C5FA:
    if (!(g[1984])) goto L_07C6A4;
L_07C60A:
    script_2097(l[1], 0, -1);
    if (!(l[1] == g[1811])) goto L_07C660;
L_07C646:
    script_878(g[973]);
L_07C660:
    if (!(g[982] && DPPlayerIsHost())) goto L_07C69E;
L_07C684:
    script_5958(l[1]);
L_07C69E:
    goto L_07C6FC;
L_07C6A4:
    SetProperty(l[1], 47, 0);
    script_2278(l[1]);
    script_5988(l[1]);
L_07C6FC:
    if (!(l[0])) goto L_07C726;
L_07C70C:
    script_5961(l[0]);
