/* G-NOME script resource #7266 (script ordinal 1530)
 * script-image virtual address (relative): 0x0009BBA8; size 0xE0 (224 bytes)
 * file offset 0x000B525D; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    g[2152] = 3;
    RES_CMD_75(7370);
    if (!(g[2056] > 0)) goto L_09BBEE;
L_09BBD8:
    CALL_SCRIPT_INDIRECT(g[2056]);
L_09BBEE:
    if (!(g[2149] != 0)) goto L_09BC4A;
L_09BC04:
    DSStopWave(g[2149]);
    DSUnloadWave(g[2149]);
    g[2149] = 0;
L_09BC4A:
    g[2056] = 7270;
    script_7256();
    script_7271();
