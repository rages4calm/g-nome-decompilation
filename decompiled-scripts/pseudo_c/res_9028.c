/* G-NOME script resource #9028 (script ordinal 2060)
 * script-image virtual address (relative): 0x000D9C7A; size 0x196 (406 bytes)
 * file offset 0x000F332F; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0] == *(uint32_t*)(&g[13] + (0)*4) || l[0] == *(uint32_t*)(&g[13] + (1)*4) || l[0] == *(uint32_t*)(&g[13] + (2)*4))) goto L_0D9D30;
L_0D9CC4:
    if (!(!(g[2475]) && !(g[2476]))) goto L_0D9D06;
L_0D9CE2:
    script_340(9016, 9, 4000);
L_0D9D06:
    g[988] = 18;
    g[2475] = 1;
    goto L_0D9E10;
L_0D9D30:
    if (!(l[1] == g[973] && GetProperty(l[0], 115) == 3)) goto L_0D9E10;
L_0D9D6A:
    l[2] = GetProperty(g[973], 113);
    script_410(115, 3, RANDOM_RANGE(1, 4000));
    SetProperty(g[973], 113, l[2]);
    script_2343(l[0], g[973], 4);
