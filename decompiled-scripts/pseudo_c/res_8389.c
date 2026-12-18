/* G-NOME script resource #8389 (script ordinal 1841)
 * script-image virtual address (relative): 0x000C351E; size 0xFA (250 bytes)
 * file offset 0x000DCBD3; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    script_6();
    FADE_IN(percent=0);
    if (!(g[2056] != 0)) goto L_0C3578;
L_0C3550:
    CALL_SCRIPT_INDIRECT(g[2056]);
    g[2056] = 0;
L_0C3578:
    RES_CMD_DF(8605);
    script_8316();
    CALL_A5F0(0, 0, 0, array=[0, 0, 0, 0]);
    CALL_B9D8(array=[0, 0, 0, 0], 0, 0, 0, 0);
    script_7(3, 8390, 0, 0, 0);
