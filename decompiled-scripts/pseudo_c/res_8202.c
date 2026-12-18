/* G-NOME script resource #8202 (script ordinal 1742)
 * script-image virtual address (relative): 0x000BCAE0; size 0x96 (150 bytes)
 * file offset 0x000D6195; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    CLEAR_CALLBACKS(id=14, mode=0);
    l[0] = ARRAY_HEADER_FIELD(g[2398], 0);
    (*(uint32_t*)(&g[2411]))--;
    if (!(g[2411] < 0)) goto L_0BCB4A;
L_0BCB32:
    g[2411] = l[0] - 1;
L_0BCB4A:
    script_8203();
    script_8103();
