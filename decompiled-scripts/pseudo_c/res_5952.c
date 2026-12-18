/* G-NOME script resource #5952 (script ordinal 1355)
 * script-image virtual address (relative): 0x0007A76C; size 0x54 (84 bytes)
 * file offset 0x00093E21; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = 0;
L_07A77E:
    if (!(l[1] < 8)) goto L_07A7C0;
L_07A794:
    *(uint32_t*)(&g[2039] + l[1]*4) = l[0];
    (*(uint32_t*)(&l[1]))++;
    goto L_07A77E;
