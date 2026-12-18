/* G-NOME script resource #377 (script ordinal 88)
 * script-image virtual address (relative): 0x000041E6; size 0x184 (388 bytes)
 * file offset 0x0001D89B; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = 0;
    if (!(l[0] == -1)) goto L_004222;
L_004210:
    l[1] = 1;
L_004222:
    l[2] = 0;
    l[3] = 0;
L_004246:
    if (!(l[2] < 150)) goto L_00436A;
L_00425C:
    l[3] = ListGetElem(g[1816], l[2]);
    if (!(l[3] && l[3] != g[973] && GetProperty(l[3], 77) > 0)) goto L_004356;
L_0042C8:
    if (!(l[1] || GetProperty(l[3], 113) == GetProperty(g[973], 113))) goto L_004356;
L_004310:
    l[4] = GetProperty(l[3], 77);
    script_7949(l[0], l[4]);
L_004356:
    (*(uint32_t*)(&l[2]))++;
    goto L_004246;
