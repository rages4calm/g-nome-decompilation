/* G-NOME script resource #9292 (script ordinal 2236)
 * script-image virtual address (relative): 0x000EEB06; size 0xDC (220 bytes)
 * file offset 0x001081BB; chunk 9; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = ObjectDistance(l[0], g[397]);
    if (!(l[2] < g[2501])) goto L_0EEB68;
L_0EEB42:
    SetUpdateScript(l[0], 1723);
    goto L_0EEBC2;
L_0EEB68:
    if (!(g[1868] == 50)) goto L_0EEBC2;
L_0EEB7E:
    script_340(g[2500], 4, 1000);
    SetUpdateScript(l[0], 1723);
L_0EEBC2:
    script_1723(l[0], l[1]);
