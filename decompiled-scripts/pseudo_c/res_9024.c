/* G-NOME script resource #9024 (script ordinal 2056)
 * script-image virtual address (relative): 0x000D9974; size 0x15C (348 bytes)
 * file offset 0x000F3029; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[1] == g[973])) goto L_0D9AD0;
L_0D998A:
    if (!(GetProperty(l[0], 77) && (l[0] == *(uint32_t*)(&g[53] + (1)*4) || l[0] == *(uint32_t*)(&g[53] + (2)*4) || l[0] == *(uint32_t*)(&g[53] + (3)*4)))) goto L_0D9AD0;
L_0D99F2:
    (*(uint32_t*)(&g[2474]))++;
    if (!(g[2474] > 8)) goto L_0D9AD0;
L_0D9A16:
    g[2474] = -1000;
    l[2] = GetProperty(g[973], 113);
    script_410(115, 3, RANDOM_RANGE(1, 4000));
    SetProperty(g[973], 113, l[2]);
    script_2343(l[0], g[973], 4);
