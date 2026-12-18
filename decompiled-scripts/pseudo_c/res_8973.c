/* G-NOME script resource #8973 (script ordinal 2031)
 * script-image virtual address (relative): 0x000D5CC6; size 0x19A (410 bytes)
 * file offset 0x000EF37B; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(*(uint32_t*)(&g[1214] + (0)*4) && ObjectDistance(g[5], *(uint32_t*)(&g[1214] + (0)*4)) < 2000)) goto L_0D5D2C;
L_0D5D06:
    script_2246(2000, 0);
    goto L_0D5E60;
L_0D5D2C:
    if (!(!(*(uint32_t*)(&g[1214] + (0)*4)))) goto L_0D5DEA;
L_0D5D44:
    GetObjectPosition(*(uint32_t*)(&g[625] + (0)*4), &l[0], &l[1], &l[2]);
    SetPosition(g[2], l[0] + 700, 0, l[2] + 500);
    script_2133(g[2], 1);
    script_353(g[2], 0);
L_0D5DEA:
    if (!(g[2467] == 0)) goto L_0D5E60;
L_0D5E00:
    script_8971(3);
    g[2467] = 1;
    script_2345(*(uint32_t*)(&g[1214] + (0)*4), g[5], 10, 900, 100);
