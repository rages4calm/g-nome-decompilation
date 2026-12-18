/* G-NOME script resource #9169 (script ordinal 2147)
 * script-image virtual address (relative): 0x000E56AA; size 0x308 (776 bytes)
 * file offset 0x000FED5F; chunk 9; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[349] && GetProperty(g[349], 42) == 0)) goto L_0E59B2;
L_0E56DE:
    *(uint32_t*)(&g[13] + l[0]*4) = script_2120(*(uint32_t*)(&g[93] + (l[0])*4), 0, 0, -1, 1);
    script_2123(*(uint32_t*)(&g[13] + (l[0])*4), g[357], g[359], 6, 0);
    g[2487] = g[2487] + 1;
    l[2] = script_2337(*(uint32_t*)(&g[13] + (l[0])*4), *(uint32_t*)(&g[13] + (l[0])*4), &l[1]);
    if (!(!(l[2]))) goto L_0E5892;
L_0E57B4:
    insertTask(*(uint32_t*)(&g[13] + (l[0])*4), 2016, 4, g[973], 1000, 150, 0, 0, 0);
    insertTask(*(uint32_t*)(&g[13] + (l[0])*4), 2019, 3, g[973], 0, 0, 0, 0, 0);
    insertTask(*(uint32_t*)(&g[13] + (l[0])*4), 2024, 2, 0, 3000, 0, 0, 0, 0);
    goto L_0E59B2;
L_0E5892:
    insertTask(*(uint32_t*)(&g[13] + (l[0])*4), 2019, 4, l[2], 0, 0, 0, 0, 0);
    insertTask(*(uint32_t*)(&g[13] + (l[0])*4), 2016, 3, g[973], 1000, 150, 0, 0, 0);
    insertTask(*(uint32_t*)(&g[13] + (l[0])*4), 2019, 2, g[973], 0, 0, 0, 0, 0);
    insertTask(*(uint32_t*)(&g[13] + (l[0])*4), 2024, 1, 0, 3000, 0, 0, 0, 0);
