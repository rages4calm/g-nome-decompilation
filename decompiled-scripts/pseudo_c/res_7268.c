/* G-NOME script resource #7268 (script ordinal 1532)
 * script-image virtual address (relative): 0x0009BDB4; size 0x154 (340 bytes)
 * file offset 0x000B5469; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    nop();
    SPRITE_SEND_MESSAGE(2251, 8);
    g[2152] = 2;
    script_8345();
    script_8359();
    RES_CMD_75(7370);
    if (!(g[2056] > 0)) goto L_09BE48;
L_09BE32:
    CALL_SCRIPT_INDIRECT(g[2056]);
L_09BE48:
    if (!(g[2149] != 0)) goto L_09BEA4;
L_09BE5E:
    DSStopWave(g[2149]);
    DSUnloadWave(g[2149]);
    g[2149] = 0;
L_09BEA4:
    g[2056] = 7270;
    g[2119] = &g[2119] + 1;
    g[2141] = g[2119];
    script_7256();
    script_7258();
