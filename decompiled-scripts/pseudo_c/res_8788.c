/* G-NOME script resource #8788 (script ordinal 1905)
 * script-image virtual address (relative): 0x000C99D8; size 0x92 (146 bytes)
 * file offset 0x000E308D; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = ObjectDistance(l[0], g[973]);
    if (!(l[2] < 4000 && !(script_2080(l[0], g[973])))) goto L_0C9A4A;
L_0C9A34:
    script_8787();
L_0C9A4A:
    script_1723(l[0], l[1]);
