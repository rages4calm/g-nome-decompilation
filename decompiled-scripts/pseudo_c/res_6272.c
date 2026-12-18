/* G-NOME script resource #6272 (script ordinal 1426)
 * script-image virtual address (relative): 0x00080F70; size 0x5C (92 bytes)
 * file offset 0x0009A625; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    RES_CMD_75(6315);
    if (!(g[2056] != 0)) goto L_080FA4;
L_080F8E:
    CALL_SCRIPT_INDIRECT(g[2056]);
L_080FA4:
    g[2056] = 6276;
    script_6273();
