/* G-NOME script resource #451 (script ordinal 148)
 * script-image virtual address (relative): 0x00009D80; size 0x54 (84 bytes)
 * file offset 0x00023435; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = 0;
L_009D92:
    if (!(l[0] < 5)) goto L_009DD4;
L_009DA8:
    *(uint32_t*)(&g[1233] + l[0]*4) = 0;
    (*(uint32_t*)(&l[0]))++;
    goto L_009D92;
