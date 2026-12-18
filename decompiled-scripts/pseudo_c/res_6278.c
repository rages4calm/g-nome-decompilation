/* G-NOME script resource #6278 (script ordinal 1432)
 * script-image virtual address (relative): 0x0008115C; size 0x70 (112 bytes)
 * file offset 0x0009A811; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    nop();
    g[2093] = 0;
    RES_CMD_75(6318);
    if (!(g[2056] != 0)) goto L_0811A4;
L_08118E:
    CALL_SCRIPT_INDIRECT(g[2056]);
L_0811A4:
    g[2056] = 6281;
    script_6280();
