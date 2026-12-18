/* G-NOME script resource #2337 (script ordinal 798)
 * script-image virtual address (relative): 0x00041B3A; size 0x18E (398 bytes)
 * file offset 0x0005B1EF; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[3] = 0;
    l[4] = 0;
    l[5] = GetProperty(l[0], 40);
    l[6] = 0;
    l[7] = 0;
L_041BA8:
    if (!(l[3] < 150)) goto L_041CAA;
L_041BBE:
    l[4] = ListGetElem(g[1816], l[3]);
    if (!(l[4] != l[0] && script_2080(l[0], l[4]) && GetProperty(l[4], 77))) goto L_041C96;
L_041C36:
    l[6] = ObjectDistance(l[1], l[4]);
    if (!(l[6] < l[5])) goto L_041C96;
L_041C72:
    l[5] = l[6];
    l[7] = l[4];
L_041C96:
    (*(uint32_t*)(&l[3]))++;
    goto L_041BA8;
L_041CAA:
    l[2] = l[5];
    return l[7]; /* VM result state+0x3e1f */
