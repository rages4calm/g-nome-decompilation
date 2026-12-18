/* G-NOME script resource #2044 (script ordinal 539)
 * script-image virtual address (relative): 0x0002B714; size 0x72 (114 bytes)
 * file offset 0x00044DC9; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = 0;
L_02B726:
    if (!(l[0] < 150)) goto L_02B774;
L_02B73C:
    ListSetElem(g[1814], l[0], 0);
    (*(uint32_t*)(&l[0]))++;
    goto L_02B726;
L_02B774:
    g[1815] = 0;
