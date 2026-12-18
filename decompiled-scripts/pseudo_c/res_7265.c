/* G-NOME script resource #7265 (script ordinal 1529)
 * script-image virtual address (relative): 0x0009BAC8; size 0xE0 (224 bytes)
 * file offset 0x000B517D; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    g[2152] = 0;
    RES_CMD_75(7370);
    if (!(g[2056] > 0)) goto L_09BB0E;
L_09BAF8:
    CALL_SCRIPT_INDIRECT(g[2056]);
L_09BB0E:
    if (!(g[2149] != 0)) goto L_09BB6A;
L_09BB24:
    DSStopWave(g[2149]);
    DSUnloadWave(g[2149]);
    g[2149] = 0;
L_09BB6A:
    g[2056] = 7270;
    script_7256();
    script_7258();
