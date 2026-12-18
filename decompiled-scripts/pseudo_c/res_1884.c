/* G-NOME script resource #1884 (script ordinal 396)
 * script-image virtual address (relative): 0x00020B14; size 0x6A (106 bytes)
 * file offset 0x0003A1C9; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = RANDOM_RANGE(1, 25);
    if (!(l[1] <= 5)) goto L_020B7E;
L_020B50:
    script_1882(l[0], 0, 1855, 0, 1);
