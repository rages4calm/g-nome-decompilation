/* G-NOME script resource #7264 (script ordinal 1528)
 * script-image virtual address (relative): 0x0009B9FA; size 0xCE (206 bytes)
 * file offset 0x000B50AF; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    RES_CMD_75(7370);
    if (!(g[2056] > 0)) goto L_09BA2E;
L_09BA18:
    CALL_SCRIPT_INDIRECT(g[2056]);
L_09BA2E:
    if (!(g[2149] != 0)) goto L_09BA8A;
L_09BA44:
    DSStopWave(g[2149]);
    DSUnloadWave(g[2149]);
    g[2149] = 0;
L_09BA8A:
    g[2056] = 7270;
    script_7256();
    script_7258();
