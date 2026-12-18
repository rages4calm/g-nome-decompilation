/* G-NOME script resource #6942 (script ordinal 1507)
 * script-image virtual address (relative): 0x00097EE6; size 0x5C (92 bytes)
 * file offset 0x000B159B; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    RES_CMD_75(6951);
    if (!(g[2056] != 0)) goto L_097F1A;
L_097F04:
    CALL_SCRIPT_INDIRECT(g[2056]);
L_097F1A:
    g[2056] = 6948;
    script_6943();
