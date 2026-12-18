/* G-NOME script resource #9156 (script ordinal 2136)
 * script-image virtual address (relative): 0x000E3C28; size 0x2C6 (710 bytes)
 * file offset 0x000FD2DD; chunk 9; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    script_314(9144, 2);
    l[3] = 0;
    if (!(l[0] == g[973])) goto L_0E3CE6;
L_0E3C70:
    if (!(l[3] < 5)) goto L_0E3CE6;
L_0E3C86:
    script_2346(*(uint32_t*)(&g[273] + (l[3])*4), 5);
    script_2346(*(uint32_t*)(&g[53] + (l[3])*4), 5);
    (*(uint32_t*)(&l[3]))++;
    goto L_0E3C70;
L_0E3CE6:
    *(uint32_t*)(&g[53] + 2*4) = script_2120(*(uint32_t*)(&g[133] + (2)*4), 3, 3, -1, 1);
    *(uint32_t*)(&g[53] + 3*4) = script_2120(*(uint32_t*)(&g[133] + (3)*4), 3, 3, -1, 1);
    *(uint32_t*)(&g[53] + 4*4) = script_2120(*(uint32_t*)(&g[133] + (4)*4), 3, 3, -1, 1);
    *(uint32_t*)(&g[53] + 5*4) = script_2120(*(uint32_t*)(&g[133] + (5)*4), 3, 3, -1, 1);
    script_2346(*(uint32_t*)(&g[53] + (2)*4), 2);
    script_2346(*(uint32_t*)(&g[53] + (3)*4), 2);
    script_2346(*(uint32_t*)(&g[53] + (4)*4), 2);
    script_2346(*(uint32_t*)(&g[53] + (5)*4), 2);
    g[983] = 9155;
    script_340(9149, 0, 10000);
    script_2130(*(uint32_t*)(&g[625] + (0)*4));
    g[987] = 9153;
