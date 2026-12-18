/* G-NOME script resource #9 (script ordinal 9)
 * script-image virtual address (relative): 0x000018C2; size 0x9E (158 bytes)
 * file offset 0x0001AF77; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    CONFIG_SET(27, 0);
    CONFIG_SET(32, 0);
    RES_CMD_DF(8396);
    g[980] = 0;
    CHANGE_PALETTE(2510);
    DSInitWavePlay();
    FADE_OUT(percent=2);
    if (!(g[778])) goto L_001960;
L_001934:
    CALL_SCRIPT_INDIRECT(g[778], g[779]);
    g[778] = 0;
