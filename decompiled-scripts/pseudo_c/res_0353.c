/* G-NOME script resource #353 (script ordinal 64)
 * script-image virtual address (relative): 0x00003934; size 0x40 (64 bytes)
 * file offset 0x0001CFE9; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[1] >= 0 && l[1] < 5)) goto L_003974;
L_00395C:
    *(uint32_t*)(&g[1214] + l[1]*4) = l[0];
