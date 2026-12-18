/* G-NOME script resource #7267 (script ordinal 1531)
 * script-image virtual address (relative): 0x0009BC88; size 0x12C (300 bytes)
 * file offset 0x000B533D; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SPRITE_SEND_MESSAGE(2254, 8);
    g[2152] = 1;
    script_8345();
    script_8358();
    RES_CMD_75(7370);
    if (!(g[2056] > 0)) goto L_09BD1A;
L_09BD04:
    CALL_SCRIPT_INDIRECT(g[2056]);
L_09BD1A:
    if (!(g[2149] != 0)) goto L_09BD76;
L_09BD30:
    DSStopWave(g[2149]);
    DSUnloadWave(g[2149]);
    g[2149] = 0;
L_09BD76:
    g[2056] = 7270;
    script_7256();
    script_7271();
