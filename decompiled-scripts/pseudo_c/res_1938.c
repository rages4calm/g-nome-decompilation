/* G-NOME script resource #1938 (script ordinal 435)
 * script-image virtual address (relative): 0x0002214C; size 0x92 (146 bytes)
 * file offset 0x0003B801; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = 0;
L_02215E:
    if (!(l[0] < 150)) goto L_0221DE;
L_022174:
    l[1] = ListGetElem(g[1816], l[0]);
    if (!(l[1])) goto L_0221CA;
L_0221AA:
    ObjectSetState(l[1], 1);
L_0221CA:
    (*(uint32_t*)(&l[0]))++;
    goto L_02215E;
