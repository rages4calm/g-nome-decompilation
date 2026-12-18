/* G-NOME script resource #8314 (script ordinal 1766)
 * script-image virtual address (relative): 0x000C0CD2; size 0xE2 (226 bytes)
 * file offset 0x000DA387; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SPRITE_SEND_MESSAGE(1998, 8);
    if (!(g[2056] != 0)) goto L_0C0D1E;
L_0C0D08:
    CALL_SCRIPT_INDIRECT(g[2056]);
L_0C0D1E:
    CALL_B9D8(array=[0, 0, 0, 0], 0, 0, 0, 0);
    CALL_A5F0(0, 0, 0, array=[0, 0, 0, 0]);
    SET_GAME_STATE(4);
    g[1845] = 0;
    script_8316();
    script_2368();
