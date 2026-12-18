/* G-NOME script resource #341 (script ordinal 55)
 * script-image virtual address (relative): 0x00003314; size 0x90 (144 bytes)
 * file offset 0x0001C9C9; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    g[1208] = -1;
    g[1209] = 0;
    g[1210] = 0;
    g[1211] = 0;
    g[1212] = -1;
    CLEAR_CALLBACKS(id=3, mode=0);
    if (!(g[1213])) goto L_0033A4;
L_00338A:
    RES_CMD_DF(g[1213]);
    g[1213] = 0;
