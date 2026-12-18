/* G-NOME script resource #8789 (script ordinal 1906)
 * script-image virtual address (relative): 0x000C9A6A; size 0x166 (358 bytes)
 * file offset 0x000E311F; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[2439])) goto L_0C9AB8;
L_0C9A7A:
    if (!(*(uint32_t*)(&g[73] + (0)*4))) goto L_0C9AB6;
L_0C9A90:
    SetUpdateScript(*(uint32_t*)(&g[73] + (0)*4), 1723);
L_0C9AB6:
    return; /* halt */
L_0C9AB8:
    if (!(*(uint32_t*)(&g[73] + (0)*4))) goto L_0C9BB0;
L_0C9ACE:
    l[2] = ObjectDistance(l[0], g[973]);
    if (!(l[2] < 1000 && !(script_2080(l[0], g[973])))) goto L_0C9BB0;
L_0C9B2A:
    script_340(8776, 0, 0);
    script_353(*(uint32_t*)(&g[73] + (0)*4), 0);
    script_8794();
    SetUpdateScript(*(uint32_t*)(&g[73] + (0)*4), 1723);
L_0C9BB0:
    script_1723(l[0], l[1]);
