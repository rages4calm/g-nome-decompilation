/* G-NOME script resource #456 (script ordinal 153)
 * script-image virtual address (relative): 0x0000A06C; size 0x152 (338 bytes)
 * file offset 0x00023721; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = 0;
    l[1] = 0;
    l[2] = *(uint32_t*)(&g[1233] + (g[1238])*4);
    if (!(!(g[1238]) || !(l[2]))) goto L_00A0DE;
L_00A0C6:
    script_459();
    return; /* halt */
L_00A0DE:
    l[3] = XZToScreen(l[2], &l[0], &l[1], 0, 56);
    if (!(l[3] < 0)) goto L_00A154;
L_00A128:
    script_457(-310, 30, 4);
    goto L_00A1BE;
L_00A154:
    if (!(l[3] > 0)) goto L_00A194;
L_00A16A:
    script_457(310, 30, 5);
    goto L_00A1BE;
L_00A194:
    script_457(l[0], l[1], g[1238] - 1);
