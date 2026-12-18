/* G-NOME script resource #6362 (script ordinal 1489)
 * script-image virtual address (relative): 0x00086A62; size 0x42 (66 bytes)
 * file offset 0x000A0117; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    g[2104] = (g[2104] + 1) % 16;
    SEQUENCE_STEP(seq=6931, callback=0, index_var=g[2104], call_on_wrap=0, increment=0);
    SET_UI_TEXT(ui=6402, value=0, fmt=dynstr(13), formatted=0);
