/* G-NOME script resource #2335 (script ordinal 796)
 * script-image virtual address (relative): 0x000417C0; size 0x1CC (460 bytes)
 * file offset 0x0005AE75; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = 0;
    l[3] = 0;
    l[4] = GetProperty(l[0], 40);
    l[5] = 0;
    l[6] = 0;
L_04182E:
    if (!(l[2] < 150)) goto L_04196E;
L_041844:
    l[3] = ListGetElem(g[1816], l[2]);
    if (!(l[3] && !(GetProperty(l[3], 77)) && !(GetProperty(l[3], 118)) && GetProperty(l[3], 0) < 240 && GetProperty(l[3], 67))) goto L_04195A;
L_0418FA:
    l[5] = ObjectDistance(l[0], l[3]);
    if (!(l[5] < l[4])) goto L_04195A;
L_041936:
    l[4] = l[5];
    l[6] = l[3];
L_04195A:
    (*(uint32_t*)(&l[2]))++;
    goto L_04182E;
L_04196E:
    l[1] = l[4];
    return l[6]; /* VM result state+0x3e1f */
