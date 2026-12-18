/* G-NOME script resource #8917 (script ordinal 1995)
 * script-image virtual address (relative): 0x000D2152; size 0x248 (584 bytes)
 * file offset 0x000EB807; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    *(uint32_t*)(&g[33] + 7*4) = script_2120(*(uint32_t*)(&g[113] + (7)*4), 2, 2, -1, 1);
    script_2343(*(uint32_t*)(&g[33] + (7)*4), g[973], 2);
    if (!(g[2114] >= 1)) goto L_0D22AC;
L_0D21D4:
    *(uint32_t*)(&g[33] + 8*4) = script_2120(*(uint32_t*)(&g[113] + (8)*4), 2, 2, -1, 1);
    insertTask(*(uint32_t*)(&g[33] + (8)*4), 2029, 2, *(uint32_t*)(&g[33] + (7)*4), 1000, 3000, 0, 0, 0);
    insertTask(*(uint32_t*)(&g[33] + (8)*4), 2024, 1, 0, 3000, 0, 0, 0, 0);
L_0D22AC:
    if (!(g[2114] >= 2)) goto L_0D239A;
L_0D22C2:
    *(uint32_t*)(&g[33] + 9*4) = script_2120(*(uint32_t*)(&g[113] + (9)*4), 2, 2, -1, 1);
    insertTask(*(uint32_t*)(&g[33] + (9)*4), 2029, 2, *(uint32_t*)(&g[33] + (7)*4), 1000, 3000, 0, 0, 0);
    insertTask(*(uint32_t*)(&g[33] + (9)*4), 2024, 1, 0, 3000, 0, 0, 0, 0);
