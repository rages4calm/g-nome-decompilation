/* G-NOME script resource #7715 (script ordinal 1640)
 * script-image virtual address (relative): 0x000AA372; size 0x4E4 (1252 bytes)
 * file offset 0x000C3A27; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = 0;
    if (!(g[2430] == 1)) goto L_0AA3B2;
L_0AA39A:
    g[2344] = 1;
    goto L_0AA3C4;
L_0AA3B2:
    g[2344] = 0;
L_0AA3C4:
    if (!(l[0] < 16)) goto L_0AA592;
L_0AA3DA:
    ARRAY_SET(7929, 0, l[0], 0);
    ARRAY_SET(7929, 0, l[0], 1);
    ARRAY_SET(7929, 0, l[0], 2);
    ARRAY_SET(7929, 0, l[0], 3);
    ARRAY_SET(7929, 0, l[0], 4);
    ARRAY_SET(7929, 0, l[0], 5);
    ARRAY_SET(7929, 0, l[0], 6);
    ARRAY_SET(7929, 0, l[0], 7);
    ARRAY_SET(7929, 0, l[0], 8);
    ARRAY_SET(7929, 0, l[0], 9);
    (*(uint32_t*)(&l[0]))++;
    goto L_0AA3C4;
L_0AA592:
    ARRAY_SET(7929, g[2345], 0, 0);
    ARRAY_SET(7929, 1, 0, 4);
    g[2239] = 1;
    g[2339] = 0;
    SET_GAME_STATE(3);
    g[2240] = DPEnumInSession(g[2227], 30, 31, 0);
    g[2239] = 1;
    g[2339] = 0;
    script_7716();
    g[2240] = DPEnumPlayers(30, 31, 7731);
    SET_GAME_STATE(2);
    if (!(g[2240] < 0)) goto L_0AA6CE;
L_0AA6BC:
    g[2240] = 0;
L_0AA6CE:
    g[2235] = 0;
    if (!(g[2353])) goto L_0AA744;
L_0AA6F0:
    CALL_B9D8(array=[0xffffffc9, 0xffffff37, 0xffffffe0, 0xffffff47], 7720, 0, 7719, 0);
    CALL_A5F0(0, 7725, 0, array=[0xffffffc9, 0xffffff37, 0xffffffe0, 0xffffff47]);
L_0AA744:
    CALL_B9D8(array=[0xffffffeb, 0xffffff37, 42, 0xffffff47], 7721, 0, 7719, 0);
    CALL_B9D8(array=[48, 0xffffff37, 127, 0xffffff47], 7722, 0, 7719, 0);
    CALL_B9D8(array=[132, 0xffffff37, 181, 0xffffff47], 7723, 0, 7719, 0);
    CALL_A5F0(0, 7726, 0, array=[0xffffffeb, 0xffffff37, 42, 0xffffff47]);
    CALL_A5F0(0, 7727, 0, array=[48, 0xffffff37, 127, 0xffffff47]);
    CALL_A5F0(0, 7728, 0, array=[132, 0xffffff37, 181, 0xffffff47]);
    script_7717();
