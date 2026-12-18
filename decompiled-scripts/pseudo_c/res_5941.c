/* G-NOME script resource #5941 (script ordinal 1344)
 * script-image virtual address (relative): 0x00078420; size 0x116 (278 bytes)
 * file offset 0x00091AD5; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = -1;
    l[1] = 0;
    DPEnableNewPlayers(0);
    DPGetPlayerInfo(g[2234], &l[2], 6);
L_078484:
    if (!(l[1] < 8)) goto L_0784EE;
L_07849A:
    if (!(*(uint32_t*)(&g[2022] + (l[1])*4) == g[2234])) goto L_0784DA;
L_0784B6:
    l[0] = l[1];
    l[1] = 8;
L_0784DA:
    (*(uint32_t*)(&l[1]))++;
    goto L_078484;
L_0784EE:
    if (!(l[0] == -1)) goto L_078512;
L_078506:
    return 1; /* VM result state+0x3e1f */
L_078512:
    g[982] = l[0] + 1;
    return 0; /* VM result state+0x3e1f */
