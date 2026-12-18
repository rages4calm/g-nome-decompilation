/* G-NOME script resource #422 (script ordinal 131)
 * script-image virtual address (relative): 0x00007CC8; size 0x3BA (954 bytes)
 * file offset 0x0002137D; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = 0;
    l[2] = 0;
    l[3] = 0;
L_007CFE:
    if (!(l[1] < g[1817])) goto L_008082;
L_007D14:
    if (!(*(uint32_t*)(&g[781] + (l[1])*4))) goto L_00806E;
L_007D2A:
    if (!(GetProperty(*(uint32_t*)(&g[781] + (l[1])*4), 62) == l[0])) goto L_007D84;
L_007D5A:
    SetProperty(*(uint32_t*)(&g[781] + (l[1])*4), 62, 0);
L_007D84:
    if (!(GetProperty(*(uint32_t*)(&g[781] + (l[1])*4), 70) == l[0])) goto L_007DDE;
L_007DB4:
    SetProperty(*(uint32_t*)(&g[781] + (l[1])*4), 70, 0);
L_007DDE:
    if (!(GetProperty(*(uint32_t*)(&g[781] + (l[1])*4), 142) == l[0])) goto L_007E38;
L_007E0E:
    SetProperty(*(uint32_t*)(&g[781] + (l[1])*4), 142, 0);
L_007E38:
    if (!(GetProperty(*(uint32_t*)(&g[781] + (l[1])*4), 141) == l[0])) goto L_007E92;
L_007E68:
    SetProperty(*(uint32_t*)(&g[781] + (l[1])*4), 141, 0);
L_007E92:
    if (!(GetProperty(*(uint32_t*)(&g[781] + (l[1])*4), 127) == l[0])) goto L_007EEC;
L_007EC2:
    SetProperty(*(uint32_t*)(&g[781] + (l[1])*4), 127, 0);
L_007EEC:
    l[4] = GetProperty(*(uint32_t*)(&g[781] + (l[1])*4), 58);
    if (!(l[4])) goto L_00806E;
L_007F28:
    l[6] = ARRAY_HEADER_FIELD(l[4], 0);
    l[7] = ARRAY_HEADER_FIELD(l[4], 1);
    l[2] = 0;
L_007F86:
    if (!(l[2] < l[6])) goto L_00806E;
L_007F9C:
    l[3] = 0;
L_007FAE:
    if (!(l[3] < l[7])) goto L_00805A;
L_007FC4:
    if (!(ARRAY_GET(l[4], l[2], l[3]) == l[0])) goto L_008046;
L_007FF2:
    ARRAY_SET(l[4], 0, l[2], l[3]);
    SetProperty(*(uint32_t*)(&g[781] + (l[1])*4), 62, 0);
L_008046:
    (*(uint32_t*)(&l[3]))++;
    goto L_007FAE;
L_00805A:
    (*(uint32_t*)(&l[2]))++;
    goto L_007F86;
L_00806E:
    (*(uint32_t*)(&l[1]))++;
    goto L_007CFE;
