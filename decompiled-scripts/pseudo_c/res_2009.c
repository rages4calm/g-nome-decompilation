/* G-NOME script resource #2009 (script ordinal 504)
 * script-image virtual address (relative): 0x00026706; size 0xDE (222 bytes)
 * file offset 0x0003FDBB; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[4] = GetProperty(l[0], 108);
    l[5] = GetProperty(l[0], 109);
    if (!(l[5] < -9800 && l[4] < 300)) goto L_02679A;
L_02677A:
    script_2007(l[0]);
    goto L_0267BA;
L_02679A:
    script_2064(l[0], l[3]);
L_0267BA:
    script_2035(l[0], l[1], l[2], 2);
