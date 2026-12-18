/* G-NOME script resource #2539 (script ordinal 866)
 * script-image virtual address (relative): 0x0004ACFE; size 0x78 (120 bytes)
 * file offset 0x000643B3; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[4] = 0;
L_04AD10:
    if (!(l[4] < l[3])) goto L_04AD68;
L_04AD26:
    if (!(*(uint32_t*)(l[1] + (l[4])*4) == l[0])) goto L_04AD54;
L_04AD42:
    return *(uint32_t*)(l[2] + (l[4])*4); /* VM result state+0x3e1f */
L_04AD54:
    (*(uint32_t*)(&l[4]))++;
    goto L_04AD10;
L_04AD68:
    return -1; /* VM result state+0x3e1f */
