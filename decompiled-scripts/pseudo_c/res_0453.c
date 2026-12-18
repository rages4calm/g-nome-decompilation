/* G-NOME script resource #453 (script ordinal 150)
 * script-image virtual address (relative): 0x00009E14; size 0x70 (112 bytes)
 * file offset 0x000234C9; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = 0;
L_009E26:
    if (!(l[1] < 5)) goto L_009E84;
L_009E3C:
    if (!(*(uint32_t*)(&g[1233] + (l[1])*4) == l[0])) goto L_009E70;
L_009E58:
    *(uint32_t*)(&g[1233] + l[1]*4) = 0;
L_009E70:
    (*(uint32_t*)(&l[1]))++;
    goto L_009E26;
