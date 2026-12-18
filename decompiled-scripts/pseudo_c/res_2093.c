/* G-NOME script resource #2093 (script ordinal 588)
 * script-image virtual address (relative): 0x0002E886; size 0x6C (108 bytes)
 * file offset 0x00047F3B; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[5] = 0;
L_02E898:
    if (!(l[5] < l[1])) goto L_02E8F2;
L_02E8AE:
    script_2094(*(uint32_t*)(l[0] + (l[5])*4), l[2], l[3], l[4]);
    (*(uint32_t*)(&l[5]))++;
    goto L_02E898;
