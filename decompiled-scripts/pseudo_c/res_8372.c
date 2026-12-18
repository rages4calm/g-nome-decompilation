/* G-NOME script resource #8372 (script ordinal 1824)
 * script-image virtual address (relative): 0x000C2D2A; size 0xA4 (164 bytes)
 * file offset 0x000DC3DF; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = g[2055];
    script_8353(0, 1, 0);
    if (!(l[0] == -1)) goto L_0C2D98;
L_0C2D78:
    script_8354(0);
    goto L_0C2DB2;
L_0C2D98:
    script_8354(l[0]);
L_0C2DB2:
    script_8148(-1);
