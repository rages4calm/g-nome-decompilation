/* G-NOME script resource #1640 (script ordinal 255)
 * script-image virtual address (relative): 0x000154F4; size 0x7A (122 bytes)
 * file offset 0x0002EBA9; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = 0;
L_015506:
    if (!(l[2] < ARRAY_HEADER_FIELD(l[1], 0))) goto L_01556E;
L_015530:
    ARRAY_SET(l[1], 1, l[2], 3);
    (*(uint32_t*)(&l[2]))++;
    goto L_015506;
