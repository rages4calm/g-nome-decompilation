/* G-NOME script resource #8101 (script ordinal 1726)
 * script-image virtual address (relative): 0x000B98AC; size 0x96 (150 bytes)
 * file offset 0x000D2F61; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    CLEAR_CALLBACKS(id=14, mode=0);
    l[0] = ARRAY_HEADER_FIELD(g[2398], 0);
    (*(uint32_t*)(&g[2411]))--;
    if (!(g[2411] < 0)) goto L_0B9916;
L_0B98FE:
    g[2411] = l[0] - 1;
L_0B9916:
    script_8105();
    script_8103();
