/* G-NOME script resource #1946 (script ordinal 443)
 * script-image virtual address (relative): 0x00022434; size 0xF4 (244 bytes)
 * file offset 0x0003BAE9; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[1811] || g[1238])) goto L_022528;
L_022450:
    l[3] = *(uint32_t*)(&g[1233] + (g[1238])*4);
    if (!(!(l[3]))) goto L_02248C;
L_02247A:
    l[3] = g[1811];
L_02248C:
    if (!(l[3] && l[3] != g[973])) goto L_022528;
L_0224AE:
    GetObjectPosition(l[3], &l[0], &l[1], &l[2]);
    SetPosition(g[973], l[0], l[1], l[2] + 500);
    UpdatePosOrient(g[973], 1);
