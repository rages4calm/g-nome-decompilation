/* G-NOME script resource #6338 (script ordinal 1465)
 * script-image virtual address (relative): 0x000843EA; size 0x42 (66 bytes)
 * file offset 0x0009DA9F; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    g[2100] = (g[2100] + 1) % 4;
    SEQUENCE_STEP(seq=6925, callback=0, index_var=g[2100], call_on_wrap=0, increment=0);
    SET_UI_TEXT(ui=6385, value=0, fmt=dynstr(12), formatted=0);
