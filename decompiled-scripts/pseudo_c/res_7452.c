/* G-NOME script resource #7452 (script ordinal 1580)
 * script-image virtual address (relative): 0x000A0C06; size 0x3E (62 bytes)
 * file offset 0x000BA2BB; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SEQUENCE_STEP(seq=7477, callback=7453, index_var=g[2177], call_on_wrap=1, increment=0);
    SET_UI_TEXT(ui=g[2175], value=0, fmt=dynstr(15), formatted=0);
    (*(uint32_t*)(&g[2177]))++;
    return 1; /* VM result state+0x3e1f */
