/* G-NOME script resource #2096 (script ordinal 591)
 * script-image virtual address (relative): 0x0002EC18; size 0x88 (136 bytes)
 * file offset 0x000482CD; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[4] = 0;
L_02EC2A:
    if (!(l[4] < l[1])) goto L_02ECA0;
L_02EC40:
    if (!(l[2] && *(uint32_t*)(l[0] + (l[4])*4))) goto L_02EC8C;
L_02EC62:
    SetProperty(*(uint32_t*)(l[0] + (l[4])*4), l[2], l[3]);
L_02EC8C:
    (*(uint32_t*)(&l[4]))++;
    goto L_02EC2A;
