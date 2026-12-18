/* G-NOME script resource #1227 (script ordinal 236)
 * script-image virtual address (relative): 0x00012264; size 0x120 (288 bytes)
 * file offset 0x0002B919; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SET_GAME_STATE(4);
    SetProperty(l[0], 71, 0);
    script_1229(l[0], 0);
    script_1225();
    ObjectSetState(l[0], 0);
    if (!(GetProperty(l[0], 0) == 215)) goto L_01232C;
L_01230C:
    SPRITE_SEND_MESSAGE(1756, 8);
L_01232C:
    script_338();
    if (!(l[0] == g[973])) goto L_012384;
L_012358:
    script_329(0);
    g[1264] = 100;
