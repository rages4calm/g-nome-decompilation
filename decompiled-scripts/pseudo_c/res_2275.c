/* G-NOME script resource #2275 (script ordinal 739)
 * script-image virtual address (relative): 0x0003B25C; size 0x144 (324 bytes)
 * file offset 0x00054911; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[6] = 0;
    l[7] = 0;
    l[8] = 0;
    if (!(g[982])) goto L_03B2B4;
L_03B2A2:
    l[2] = 0;
L_03B2B4:
    if (!(l[6] < 150)) goto L_03B3A0;
L_03B2CA:
    l[7] = ListGetElem(g[1816], l[6]);
    if (!(l[7] && l[7] != l[0])) goto L_03B38C;
L_03B312:
    l[8] = ObjectDistance(l[0], l[7]);
    if (!(l[8] < l[3])) goto L_03B38C;
L_03B34E:
    if (!(l[1])) goto L_03B38C;
L_03B35E:
    script_2300(l[7], l[1], l[1], l[4], l[5]);
L_03B38C:
    (*(uint32_t*)(&l[6]))++;
    goto L_03B2B4;
