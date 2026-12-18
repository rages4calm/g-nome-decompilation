/* G-NOME script resource #8229 (script ordinal 1746)
 * script-image virtual address (relative): 0x000BD552; size 0x5E (94 bytes)
 * file offset 0x000D6C07; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    nop();
    RES_CMD_75(8257);
    if (!(g[2056] != 0)) goto L_0BD588;
L_0BD572:
    CALL_SCRIPT_INDIRECT(g[2056]);
L_0BD588:
    g[2056] = 8231;
    script_8230();
