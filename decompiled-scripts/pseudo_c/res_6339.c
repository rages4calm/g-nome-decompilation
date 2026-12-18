/* G-NOME script resource #6339 (script ordinal 1466)
 * script-image virtual address (relative): 0x0008442C; size 0x42 (66 bytes)
 * file offset 0x0009DAE1; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    g[2099] = (g[2099] + 1) % 9;
    SEQUENCE_STEP(seq=6924, callback=0, index_var=g[2099], call_on_wrap=0, increment=0);
    SET_UI_TEXT(ui=6381, value=0, fmt=dynstr(12), formatted=0);
