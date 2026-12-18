/* G-NOME script resource #2083 (script ordinal 578)
 * script-image virtual address (relative): 0x0002D6F6; size 0x104 (260 bytes)
 * file offset 0x00046DAB; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[3] = 0;
    l[4] = 0;
    l[5] = 30000;
    l[6] = 0;
L_02D73E:
    if (!(l[3] < l[2])) goto L_02D7EE;
L_02D754:
    l[4] = ObjectDistance(l[0], ListGetElem(l[1], l[3]));
    if (!(l[4] < l[5])) goto L_02D7DA;
L_02D7A2:
    l[5] = l[4];
    l[6] = ListGetElem(l[1], l[3]);
L_02D7DA:
    (*(uint32_t*)(&l[3]))++;
    goto L_02D73E;
L_02D7EE:
    return l[6]; /* VM result state+0x3e1f */
