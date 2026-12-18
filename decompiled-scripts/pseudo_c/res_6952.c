/* G-NOME script resource #6952 (script ordinal 1514)
 * script-image virtual address (relative): 0x000983AE; size 0x5C (92 bytes)
 * file offset 0x000B1A63; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    RES_CMD_75(6960);
    if (!(g[2056] != 0)) goto L_0983E2;
L_0983CC:
    CALL_SCRIPT_INDIRECT(g[2056]);
L_0983E2:
    g[2056] = 6957;
    script_6953();
