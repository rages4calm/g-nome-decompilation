/* G-NOME script resource #5959 (script ordinal 1362)
 * script-image virtual address (relative): 0x0007AEBC; size 0xF6 (246 bytes)
 * file offset 0x00094571; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = ListElemPosition(g[1987], l[0]);
    if (!(l[2] != -1)) goto L_07AFA6;
L_07AEFA:
    (*(uint32_t*)(&g[1988]))--;
L_07AF08:
    if (!(l[2] < g[1988])) goto L_07AF70;
L_07AF1E:
    ListSetElem(g[1987], l[2], ListGetElem(g[1987], l[2] + 1));
    (*(uint32_t*)(&l[2]))++;
    goto L_07AF08;
L_07AF70:
    ListSetElem(g[1987], g[1988], 0);
    return 1; /* VM result state+0x3e1f */
    goto L_07AFB2;
L_07AFA6:
    return 0; /* VM result state+0x3e1f */
