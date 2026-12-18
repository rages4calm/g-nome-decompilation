/* G-NOME script resource #9398 (script ordinal 2304)
 * script-image virtual address (relative): 0x000F5108; size 0xA4 (164 bytes)
 * file offset 0x0010E7BD; chunk 10; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0] == g[397] || l[0] == g[399])) goto L_0F51AC;
L_0F5130:
    if (!(script_2081(g[973], 54) == GetProperty(l[0], 54))) goto L_0F518C;
L_0F516C:
    script_2249(100);
    goto L_0F51AC;
L_0F518C:
    script_2246(100, -1);
