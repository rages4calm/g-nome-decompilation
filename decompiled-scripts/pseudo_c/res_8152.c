/* G-NOME script resource #8152 (script ordinal 1735)
 * script-image virtual address (relative): 0x000BB25C; size 0xA8 (168 bytes)
 * file offset 0x000D4911; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    CLEAR_CALLBACKS(id=14, mode=0);
    l[0] = ARRAY_HEADER_FIELD(g[2398], 0);
    (*(uint32_t*)(&g[2411]))--;
    if (!(g[2411] < 0)) goto L_0BB2C6;
L_0BB2AE:
    g[2411] = l[0] - 1;
L_0BB2C6:
    g[2401] = 0;
    script_8153();
    script_8103();
