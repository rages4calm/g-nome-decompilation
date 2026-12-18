/* G-NOME script resource #8375 (script ordinal 1827)
 * script-image virtual address (relative): 0x000C2F16; size 0xA4 (164 bytes)
 * file offset 0x000DC5CB; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = g[2055];
    script_8353(3, 1, 0);
    if (!(l[0] == -1)) goto L_0C2F84;
L_0C2F64:
    script_8354(0);
    goto L_0C2F9E;
L_0C2F84:
    script_8354(l[0]);
L_0C2F9E:
    script_8094(-1);
