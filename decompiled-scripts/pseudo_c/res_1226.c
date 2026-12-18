/* G-NOME script resource #1226 (script ordinal 235)
 * script-image virtual address (relative): 0x0001215C; size 0x108 (264 bytes)
 * file offset 0x0002B811; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SetProperty(l[0], 71, 1);
    script_1229(l[0], g[1819]);
    ObjectSetState(l[0], 1);
    if (!(GetProperty(l[0], 0) >= 100)) goto L_0121EC;
L_0121EA:
    nop();
L_0121EC:
    if (!(l[0] == g[973])) goto L_012264;
L_012202:
    script_329(1);
    script_339(0);
    if (!(GetProperty(g[973], 0) == 215)) goto L_012264;
L_012260:
    SET_GAME_STATE(2);
