/* G-NOME script resource #8826 (script ordinal 1934)
 * script-image virtual address (relative): 0x000CC196; size 0x82 (130 bytes)
 * file offset 0x000E584B; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[1203] != 10 && g[1203] != 2)) goto L_0CC218;
L_0CC1BE:
    if (!(l[0] == g[973] && GetProperty(l[1], 0) >= 100)) goto L_0CC218;
L_0CC1F8:
    script_314(8817, 1);
