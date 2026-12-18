/* G-NOME script resource #7257 (script ordinal 1521)
 * script-image virtual address (relative): 0x0009A972; size 0xB2 (178 bytes)
 * file offset 0x000B4027; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    nop();
    g[2153] = 1;
    CONFIG_SET(32, 0);
    CONFIG_SET(13, 0);
    if (!(g[2149] != 0)) goto L_09A9EC;
L_09A9C0:
    DSUnloadWave(g[2149]);
    g[2149] = 0;
L_09A9EC:
    if (!(g[2146] == 7050)) goto L_09AA0A;
L_09AA02:
    RES_CMD_DF(7045);
L_09AA0A:
    script_7274(0);
