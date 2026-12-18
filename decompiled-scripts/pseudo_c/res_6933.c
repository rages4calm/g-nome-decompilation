/* G-NOME script resource #6933 (script ordinal 1501)
 * script-image virtual address (relative): 0x00097AA6; size 0x5C (92 bytes)
 * file offset 0x000B115B; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    RES_CMD_75(6941);
    if (!(g[2056] != 0)) goto L_097ADA;
L_097AC4:
    CALL_SCRIPT_INDIRECT(g[2056]);
L_097ADA:
    g[2056] = 6935;
    script_6934();
