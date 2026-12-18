/* G-NOME script resource #423 (script ordinal 132)
 * script-image virtual address (relative): 0x00008082; size 0x210 (528 bytes)
 * file offset 0x00021737; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = 0;
    l[3] = 0;
L_0080A6:
    if (!(l[2] < g[1817])) goto L_008292;
L_0080BC:
    if (!(*(uint32_t*)(&g[781] + (l[2])*4))) goto L_00827E;
L_0080D2:
    l[4] = GetProperty(*(uint32_t*)(&g[781] + (l[2])*4), 58);
    if (!(l[4])) goto L_00827E;
L_00810E:
    l[5] = ARRAY_HEADER_FIELD(l[4], 0);
    l[6] = ARRAY_HEADER_FIELD(l[4], 1);
    l[3] = 0;
L_00816C:
    if (!(l[3] < l[5])) goto L_00827E;
L_008182:
    l[7] = 0;
L_008194:
    if (!(l[7] < l[6])) goto L_00826A;
L_0081AA:
    if (!(ARRAY_GET(l[4], l[3], l[7]) == l[0])) goto L_008256;
L_0081D8:
    ARRAY_SET(l[4], l[1], l[3], l[7]);
    SetProperty(*(uint32_t*)(&g[781] + (l[2])*4), 62, 0);
    SetProperty(*(uint32_t*)(&g[781] + (l[2])*4), 124, 0);
L_008256:
    (*(uint32_t*)(&l[7]))++;
    goto L_008194;
L_00826A:
    (*(uint32_t*)(&l[3]))++;
    goto L_00816C;
L_00827E:
    (*(uint32_t*)(&l[2]))++;
    goto L_0080A6;
