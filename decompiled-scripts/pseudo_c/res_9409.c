/* G-NOME script resource #9409 (script ordinal 2314)
 * script-image virtual address (relative): 0x000F6376; size 0x174 (372 bytes)
 * file offset 0x0010FA2B; chunk 10; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = 0;
    if (!(l[0] == g[399])) goto L_0F63B6;
L_0F639E:
    g[399] = 0;
    goto L_0F64EA;
L_0F63B6:
    if (!(l[0] == g[397])) goto L_0F63E4;
L_0F63CC:
    g[397] = 0;
    goto L_0F64EA;
L_0F63E4:
    if (!(l[0] == g[419])) goto L_0F6412;
L_0F63FA:
    g[419] = 0;
    goto L_0F64EA;
L_0F6412:
    if (!(l[0] == g[420])) goto L_0F6440;
L_0F6428:
    g[420] = 0;
    goto L_0F64EA;
L_0F6440:
    l[1] = 0;
L_0F6452:
    if (!(l[1] < 4)) goto L_0F64EA;
L_0F6468:
    if (!(l[0] == *(uint32_t*)(&g[283] + (l[1])*4))) goto L_0F64A2;
L_0F6484:
    *(uint32_t*)(&g[283] + l[1]*4) = 0;
    goto L_0F64D6;
L_0F64A2:
    if (!(l[0] == *(uint32_t*)(&g[273] + (l[1])*4))) goto L_0F64D6;
L_0F64BE:
    *(uint32_t*)(&g[273] + l[1]*4) = 0;
L_0F64D6:
    (*(uint32_t*)(&l[1]))++;
    goto L_0F6452;
