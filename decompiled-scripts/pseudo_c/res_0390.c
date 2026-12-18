/* G-NOME script resource #390 (script ordinal 101)
 * script-image virtual address (relative): 0x00004FA6; size 0x276 (630 bytes)
 * file offset 0x0001E65B; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[15] = GetProperty(l[0], 53);
    if (!(!(g[1816]) || !(l[15]) || ListGetElem(l[15], 14) <= 0)) goto L_005012;
L_00500E:
    nop();
    return; /* halt */
L_005012:
    if (!(l[0] == g[973] && l[3] != 6)) goto L_0050FA;
L_00503A:
    l[12] = 0;
L_00504C:
    if (!(l[12] < 5)) goto L_0050F4;
L_005062:
    l[13] = *(uint32_t*)(&g[1214] + (l[12])*4);
    if (!(l[13])) goto L_0050E0;
L_00508A:
    script_391(l[0], l[13], l[1], l[3], l[4], l[5], l[6], l[7], l[8], l[9], l[10], l[11], l[2]);
L_0050E0:
    (*(uint32_t*)(&l[12]))++;
    goto L_00504C;
L_0050F4:
    goto L_00521C;
L_0050FA:
    l[12] = 0;
L_00510C:
    if (!(l[12] < 150)) goto L_00521C;
L_005122:
    l[13] = ListGetElem(g[1816], l[12]);
    if (!(l[13])) goto L_005208;
L_005158:
    l[14] = script_2080(l[0], l[13]);
    if (!(!(l[14]) || l[1] == -1 || l[3] == 6)) goto L_005208;
L_0051B2:
    script_391(l[0], l[13], l[1], l[3], l[4], l[5], l[6], l[7], l[8], l[9], l[10], l[11], l[2]);
L_005208:
    (*(uint32_t*)(&l[12]))++;
    goto L_00510C;
