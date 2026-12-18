/* G-NOME script resource #8765 (script ordinal 1889)
 * script-image virtual address (relative): 0x000C8136; size 0xD4 (212 bytes)
 * file offset 0x000E17EB; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(*(uint32_t*)(&g[73] + (1)*4) && g[2435])) goto L_0C81EA;
L_0C8158:
    l[2] = ObjectDistance(l[0], *(uint32_t*)(&g[73] + (1)*4));
    if (!(l[2] < 2500 && !(g[2434]))) goto L_0C81EA;
L_0C81A6:
    script_340(8752, 0, 0);
    SetUpdateScript(l[0], 1723);
L_0C81EA:
    script_1723(l[0], l[1]);
