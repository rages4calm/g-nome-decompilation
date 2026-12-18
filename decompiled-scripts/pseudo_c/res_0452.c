/* G-NOME script resource #452 (script ordinal 149)
 * script-image virtual address (relative): 0x00009DD4; size 0x40 (64 bytes)
 * file offset 0x00023489; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[1] > 0 && l[1] < 5)) goto L_009E14;
L_009DFC:
    *(uint32_t*)(&g[1233] + l[1]*4) = l[0];
