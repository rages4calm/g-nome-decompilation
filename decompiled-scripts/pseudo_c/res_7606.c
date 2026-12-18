/* G-NOME script resource #7606 (script ordinal 1619)
 * script-image virtual address (relative): 0x000A6CB8; size 0x56 (86 bytes)
 * file offset 0x000C036D; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SEQUENCE_STEP(seq=7649, callback=7453, index_var=g[2195], call_on_wrap=1, increment=0);
    SET_UI_TEXT(ui=g[2193], value=0, fmt=dynstr(18), formatted=0);
    *(uint32_t*)(&g[2197] + g[2195]*4) = l[0];
    (*(uint32_t*)(&g[2195]))++;
    return 1; /* VM result state+0x3e1f */
