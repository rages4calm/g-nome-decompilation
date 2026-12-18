/* G-NOME script resource #2047 (script ordinal 542)
 * script-image virtual address (relative): 0x0002B96A; size 0x72 (114 bytes)
 * file offset 0x0004501F; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = 0;
L_02B97C:
    if (!(l[0] < 150)) goto L_02B9CA;
L_02B992:
    ListSetElem(g[1816], l[0], 0);
    (*(uint32_t*)(&l[0]))++;
    goto L_02B97C;
L_02B9CA:
    g[1817] = 0;
