/* G-NOME script resource #2567 (script ordinal 883)
 * script-image virtual address (relative): 0x0004C288; size 0x7A (122 bytes)
 * file offset 0x0006593D; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[971] && *(uint32_t*)(&g[931] + (g[971])*4))) goto L_04C2CC;
L_04C2AA:
    CALL_SCRIPT_INDIRECT(*(uint32_t*)(&g[931] + (g[971])*4));
    goto L_04C2E0;
L_04C2CC:
    g[971] = -1;
L_04C2E0:
    if (!(script_2568() == 0)) goto L_04C302;
L_04C300:
    END_GAME_PROMPT();
