/* G-NOME script resource #1885 (script ordinal 397)
 * script-image virtual address (relative): 0x00020B7E; size 0x5C (92 bytes)
 * file offset 0x0003A233; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = RANDOM_RANGE(1, 25);
    if (!(l[1] == 13)) goto L_020BDA;
L_020BBA:
    script_1883(l[0], 0);
