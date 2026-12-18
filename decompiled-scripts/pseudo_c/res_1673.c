/* G-NOME script resource #1673 (script ordinal 288)
 * script-image virtual address (relative): 0x00018A48; size 0x66 (102 bytes)
 * file offset 0x000320FD; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = script_1660(l[0]);
    if (!(l[2] >= 0)) goto L_018AAE;
L_018A7E:
    l[2] = ARRAY_SET(1281, l[1], l[2], 6);
