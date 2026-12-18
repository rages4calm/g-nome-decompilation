/* G-NOME script resource #9087 (script ordinal 2095)
 * script-image virtual address (relative): 0x000DDF92; size 0x234 (564 bytes)
 * file offset 0x000F7647; chunk 9; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[707] < 5)) goto L_0DE1C6;
L_0DDFA8:
    l[0] = RANDOM_RANGE(0, 1000);
    l[1] = script_2120(*(uint32_t*)(&g[223] + (0)*4), 3, 3, -1, 0);
    if (!(l[0] % 2)) goto L_0DE06C;
L_0DE020:
    script_2097(g[595], l[1], -1);
    script_2241(g[595], 0);
    goto L_0DE0B2;
L_0DE06C:
    script_2097(g[397], l[1], -1);
    script_2241(g[397], 0);
L_0DE0B2:
    if (!(*(uint32_t*)(&g[273] + (0)*4) && !(GetProperty(*(uint32_t*)(&g[273] + (0)*4), 77)))) goto L_0DE11A;
L_0DE0EE:
    script_2121(l[1], *(uint32_t*)(&g[273] + (0)*4));
    goto L_0DE1A6;
L_0DE11A:
    if (!(*(uint32_t*)(&g[273] + (1)*4) && !(GetProperty(*(uint32_t*)(&g[273] + (1)*4), 77)))) goto L_0DE182;
L_0DE156:
    script_2121(l[1], *(uint32_t*)(&g[273] + (1)*4));
    goto L_0DE1A6;
L_0DE182:
    script_2347(l[1], 3, 2000);
L_0DE1A6:
    SCHEDULE_CALLBACK(id=18, a1=9087, a2=20000, arg4=0);
    (*(uint32_t*)(&g[707]))++;
