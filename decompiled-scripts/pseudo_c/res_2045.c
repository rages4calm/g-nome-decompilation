/* G-NOME script resource #2045 (script ordinal 540)
 * script-image virtual address (relative): 0x0002B786; size 0x166 (358 bytes)
 * file offset 0x00044E3B; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = 0;
    l[2] = 0;
    if (!(g[1815] >= 150)) goto L_02B7C4;
L_02B7C0:
    nop();
    return; /* halt */
L_02B7C4:
    if (!(g[1814])) goto L_02B884;
L_02B7D4:
    if (!(ListElemPosition(g[1814], l[0]) != -1)) goto L_02B800;
L_02B7FE:
    return; /* halt */
L_02B800:
    if (!(l[1] < 150)) goto L_02B87E;
L_02B816:
    if (!(ListGetElem(g[1814], l[1]) == 0)) goto L_02B86A;
L_02B840:
    l[2] = l[1];
    l[1] = 150;
    goto L_02B878;
L_02B86A:
    (*(uint32_t*)(&l[1]))++;
L_02B878:
    goto L_02B800;
L_02B87E:
    goto L_02B8BA;
L_02B884:
    g[1814] = ListCreate(150);
    script_2044();
L_02B8BA:
    ListSetElem(g[1814], l[2], l[0]);
    (*(uint32_t*)(&g[1815]))++;
