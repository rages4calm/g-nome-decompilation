/* G-NOME script resource #9110 (script ordinal 2105)
 * script-image virtual address (relative): 0x000E00AE; size 0x26E (622 bytes)
 * file offset 0x000F9763; chunk 9; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0] == g[973])) goto L_0E031C;
L_0E00C4:
    script_340(9105, 0, 1000);
    script_2133(*(uint32_t*)(&g[13] + (2)*4), 1);
    script_2133(*(uint32_t*)(&g[13] + (3)*4), 1);
    script_2133(g[411], 1);
    script_2133(*(uint32_t*)(&g[273] + (4)*4), 1);
    script_2133(g[385], 1);
    script_2133(g[595], 1);
    script_2133(g[397], 1);
    script_353(*(uint32_t*)(&g[13] + (2)*4), 0);
    script_353(*(uint32_t*)(&g[13] + (3)*4), 2);
    script_2343(*(uint32_t*)(&g[13] + (2)*4), *(uint32_t*)(&g[273] + (4)*4), 3);
    script_2343(*(uint32_t*)(&g[13] + (3)*4), *(uint32_t*)(&g[273] + (4)*4), 3);
    script_2130(*(uint32_t*)(&g[625] + (0)*4));
    g[989] = 9114;
    g[990] = 9116;
    SCHEDULE_CALLBACK(id=18, a1=9113, a2=20000, arg4=0);
    script_8318(2, 2);
    script_314(9094, 1);
