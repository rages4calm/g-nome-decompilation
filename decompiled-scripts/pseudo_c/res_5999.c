/* G-NOME script resource #5999 (script ordinal 1401)
 * script-image virtual address (relative): 0x0007DDD0; size 0xB6 (182 bytes)
 * file offset 0x00097485; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[2074])) goto L_07DDEC;
L_07DDE0:
    return 0; /* VM result state+0x3e1f */
L_07DDEC:
    MouseOnOff(0);
    g[2081] = 1;
    script_6003();
    g[2056] = 0;
    if (!(g[982])) goto L_07DE6C;
L_07DE50:
    script_7404();
    goto L_07DE86;
L_07DE6C:
    script_7266();
    SET_GAME_STATE(2);
