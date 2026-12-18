/* G-NOME script resource #2084 (script ordinal 579)
 * script-image virtual address (relative): 0x0002D7FA; size 0x10A (266 bytes)
 * file offset 0x00046EAF; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = 0;
L_02D80C:
    if (!(l[1] < g[1817])) goto L_02D86A;
L_02D822:
    if (!(*(uint32_t*)(&g[781] + (l[1])*4) == l[0])) goto L_02D856;
L_02D83E:
    *(uint32_t*)(&g[781] + l[1]*4) = 0;
L_02D856:
    (*(uint32_t*)(&l[1]))++;
    goto L_02D80C;
L_02D86A:
    l[2] = GetProperty(l[0], 39);
    LinkModel(l[0], 0);
    if (!(l[2])) goto L_02D8E2;
L_02D8C0:
    RES_CMD_DF(l[2]);
    DELETE_RESOURCE(l[2]);
L_02D8E2:
    RES_CMD_DF(l[0]);
    DELETE_RESOURCE(l[0]);
