/* G-NOME script resource #1994 (script ordinal 491)
 * script-image virtual address (relative): 0x00024FFE; size 0x168 (360 bytes)
 * file offset 0x0003E6B3; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    script_336(1);
    l[0] = GetProperty(g[973], 113);
    l[1] = l[0] / 512;
    l[2] = l[0] % 512 / 64;
    l[3] = l[0] % 64 / 8;
    l[4] = l[0] % 8;
    l[1] = (l[1] + 1) % 8;
    l[0] = l[1] * 512 + l[2] * 64 + l[3] * 8 + l[4];
    if (!(l[0] == 0)) goto L_025126;
L_025114:
    l[0] = 1;
L_025126:
    script_409(g[973], l[0]);
    script_874(g[973], 26);
