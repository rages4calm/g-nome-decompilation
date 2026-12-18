/* G-NOME script resource #5947 (script ordinal 1350)
 * script-image virtual address (relative): 0x000795A2; size 0x1D2 (466 bytes)
 * file offset 0x00092C57; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = GetProperty(l[0], 77);
    if (!(!(l[2]) || l[2] == -1000 || l[2] == l[1])) goto L_0795FE;
L_0795FC:
    return; /* halt */
L_0795FE:
    if (!(l[1] > 0)) goto L_079634;
L_079614:
    script_7951(l[1], l[2]);
L_079634:
    l[3] = 0;
    l[4] = -1;
L_07965A:
    if (!(l[3] < 8)) goto L_0796C4;
L_079670:
    if (!(*(uint32_t*)(&g[2022] + (l[3])*4) == l[1])) goto L_0796B0;
L_07968C:
    l[4] = l[3];
    l[3] = 8;
L_0796B0:
    (*(uint32_t*)(&l[3]))++;
    goto L_07965A;
L_0796C4:
    if (!(l[4] == -1)) goto L_0796DE;
L_0796DC:
    return; /* halt */
L_0796DE:
    *(uint32_t*)(&g[2039] + l[4]*4) = *(uint32_t*)(&g[2039] + (l[4])*4) - 1;
    if (!(*(uint32_t*)(&g[2039] + (l[4])*4) <= 0)) goto L_079774;
L_07971E:
    if (!(l[1] == g[2234])) goto L_07975A;
L_079734:
    script_2246(4000, 0);
    goto L_079774;
L_07975A:
    script_2249(4000);
