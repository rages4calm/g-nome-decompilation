/* G-NOME script resource #8729 (script ordinal 1862)
 * script-image virtual address (relative): 0x000C5FD8; size 0x15E (350 bytes)
 * file offset 0x000DF68D; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[1] == g[1] && l[0] == *(uint32_t*)(&g[13] + (0)*4))) goto L_0C6136;
L_0C6006:
    SetProperty(g[1], 35, 60);
    SetProperty(g[1], 69, 0);
    SetProperty(*(uint32_t*)(&g[13] + (0)*4), 35, 40);
    script_2056(*(uint32_t*)(&g[13] + (0)*4), 5);
    g[984] = 14;
    script_2558(1);
    l[2] = 0;
L_0C60DC:
    if (!(l[2] < 4)) goto L_0C6136;
L_0C60F2:
    script_2343(*(uint32_t*)(&g[53] + (l[2])*4), *(uint32_t*)(&g[13] + (0)*4), 2);
    (*(uint32_t*)(&l[2]))++;
    goto L_0C60DC;
