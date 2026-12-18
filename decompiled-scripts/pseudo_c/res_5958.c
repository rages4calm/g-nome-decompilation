/* G-NOME script resource #5958 (script ordinal 1361)
 * script-image virtual address (relative): 0x0007AE60; size 0x5C (92 bytes)
 * file offset 0x00094515; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(ListElemPosition(g[1987], l[0]) == -1)) goto L_07AEBC;
L_07AE8A:
    ListSetElem(g[1987], g[1988], l[0]);
    (*(uint32_t*)(&g[1988]))++;
