/* G-NOME script resource #1937 (script ordinal 434)
 * script-image virtual address (relative): 0x000220BA; size 0x92 (146 bytes)
 * file offset 0x0003B76F; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = 0;
L_0220CC:
    if (!(l[0] < 150)) goto L_02214C;
L_0220E2:
    l[1] = ListGetElem(g[1816], l[0]);
    if (!(l[1])) goto L_022138;
L_022118:
    ObjectSetState(l[1], 0);
L_022138:
    (*(uint32_t*)(&l[0]))++;
    goto L_0220CC;
