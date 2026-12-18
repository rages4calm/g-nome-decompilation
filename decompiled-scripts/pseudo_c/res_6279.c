/* G-NOME script resource #6279 (script ordinal 1433)
 * script-image virtual address (relative): 0x000811CC; size 0x82 (130 bytes)
 * file offset 0x0009A881; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    nop();
    g[2093] = 1;
    g[2094] = 0;
    RES_CMD_75(6318);
    if (!(g[2056] != 0)) goto L_081226;
L_081210:
    CALL_SCRIPT_INDIRECT(g[2056]);
L_081226:
    g[2056] = 6281;
    script_6280();
