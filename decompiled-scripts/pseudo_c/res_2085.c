/* G-NOME script resource #2085 (script ordinal 580)
 * script-image virtual address (relative): 0x0002D904; size 0x176 (374 bytes)
 * file offset 0x00046FB9; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = 0;
    l[2] = -1;
    if (!(g[1816] && l[0])) goto L_02DA7A;
L_02D946:
    if (!(l[1] < 150)) goto L_02D9E8;
L_02D95C:
    l[3] = ListGetElem(g[1816], l[1]);
    if (!(l[3] == l[0])) goto L_02D99A;
L_02D998:
    return; /* halt */
L_02D99A:
    if (!(l[3] == 0 && l[2] == -1)) goto L_02D9D4;
L_02D9C2:
    l[2] = l[1];
L_02D9D4:
    (*(uint32_t*)(&l[1]))++;
    goto L_02D946;
L_02D9E8:
    if (!(l[2] > -1)) goto L_02DA24;
L_02DA00:
    ListSetElem(g[1816], l[2], l[0]);
L_02DA24:
    l[4] = GetProperty(l[0], 0);
    if (!(l[4] < 200)) goto L_02DA7A;
L_02DA60:
    script_2045(l[0]);
