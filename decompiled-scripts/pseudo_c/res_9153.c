/* G-NOME script resource #9153 (script ordinal 2133)
 * script-image virtual address (relative): 0x000E37C0; size 0x138 (312 bytes)
 * file offset 0x000FCE75; chunk 9; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[1] != g[973])) goto L_0E37D8;
L_0E37D6:
    return; /* halt */
L_0E37D8:
    if (!(l[0] == g[397] || l[0] == g[381] || l[0] == g[417])) goto L_0E3830;
L_0E3810:
    script_9157(0);
    goto L_0E38F8;
L_0E3830:
    if (!(l[0] == *(uint32_t*)(&g[273] + (5)*4) || l[0] == *(uint32_t*)(&g[273] + (6)*4))) goto L_0E3884;
L_0E3864:
    script_9157(0);
    goto L_0E38F8;
L_0E3884:
    l[2] = 2;
L_0E3896:
    if (!(l[2] < 7)) goto L_0E38F8;
L_0E38AC:
    if (!(l[0] == *(uint32_t*)(&g[53] + (l[2])*4))) goto L_0E38E4;
L_0E38C8:
    script_9157(0);
    return; /* halt */
L_0E38E4:
    (*(uint32_t*)(&l[2]))++;
    goto L_0E3896;
