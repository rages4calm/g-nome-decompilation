/* G-NOME script resource #2336 (script ordinal 797)
 * script-image virtual address (relative): 0x0004198C; size 0x1AE (430 bytes)
 * file offset 0x0005B041; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = 0;
    l[3] = 0;
    l[4] = GetProperty(l[0], 40);
    l[5] = 0;
    l[6] = 0;
L_0419FA:
    if (!(l[2] < 150)) goto L_041B1C;
L_041A10:
    l[3] = ListGetElem(g[1816], l[2]);
    if (!(l[3] && !(GetProperty(l[3], 77)) && !(GetProperty(l[3], 118)) && GetProperty(l[3], 0) < 240)) goto L_041B08;
L_041AA8:
    l[5] = ObjectDistance(l[0], l[3]);
    if (!(l[5] < l[4])) goto L_041B08;
L_041AE4:
    l[4] = l[5];
    l[6] = l[3];
L_041B08:
    (*(uint32_t*)(&l[2]))++;
    goto L_0419FA;
L_041B1C:
    l[1] = l[4];
    return l[6]; /* VM result state+0x3e1f */
