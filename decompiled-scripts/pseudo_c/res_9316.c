/* G-NOME script resource #9316 (script ordinal 2242)
 * script-image virtual address (relative): 0x000EEFAC; size 0x29C (668 bytes)
 * file offset 0x00108661; chunk 9; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = 1;
    g[973] = *(uint32_t*)(&g[13] + (0)*4);
    script_2530(32, 9324, g[2504]);
    SetProperty(g[973], 47, 2242);
    script_2094(g[1], 0, 0, 1);
    script_2094(*(uint32_t*)(&g[13] + (0)*4), 0, 0, g[1]);
    script_2093(&g[283], 4, 3, 3, -1);
    l[3] = 0;
L_0EF0BA:
    if (!(l[3] < 4)) goto L_0EF132;
L_0EF0D0:
    if (!(*(uint32_t*)(&g[283] + (l[3])*4) && l[3] != 1)) goto L_0EF11E;
L_0EF0F8:
    SetUpdateScript(*(uint32_t*)(&g[283] + (l[3])*4), 0);
L_0EF11E:
    (*(uint32_t*)(&l[3]))++;
    goto L_0EF0BA;
L_0EF132:
    script_452(*(uint32_t*)(&g[625] + (0)*4), 1);
    script_452(*(uint32_t*)(&g[283] + (1)*4), 2);
    script_3820(*(uint32_t*)(&g[625] + (0)*4), *(uint32_t*)(&g[625] + (0)*4), 500, -1);
    SetProperty(*(uint32_t*)(&g[625] + (1)*4), 2, 9320);
    script_329(1);
    AUDIO_STOP_CD();
    g[985] = 9318;
    script_340(g[2503], 0, 4000);
    script_2572();
