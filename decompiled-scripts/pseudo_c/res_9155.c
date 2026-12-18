/* G-NOME script resource #9155 (script ordinal 2135)
 * script-image virtual address (relative): 0x000E3B6A; size 0xBE (190 bytes)
 * file offset 0x000FD21F; chunk 9; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[1] == g[1])) goto L_0E3C28;
L_0E3B80:
    script_2246(3000, 1);
    l[2] = 0;
L_0E3BB2:
    if (!(l[2] <= 10)) goto L_0E3C28;
L_0E3BC8:
    script_2346(*(uint32_t*)(&g[273] + (l[2])*4), 15);
    script_2346(*(uint32_t*)(&g[53] + (l[2])*4), 15);
    (*(uint32_t*)(&l[2]))++;
    goto L_0E3BB2;
