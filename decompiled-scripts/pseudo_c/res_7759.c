/* G-NOME script resource #7759 (script ordinal 1684)
 * script-image virtual address (relative): 0x000AF6EE; size 0xCE (206 bytes)
 * file offset 0x000C8DA3; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    g[2341] = 0;
    g[2342] = -1;
    g[2340] = 0;
    g[2343] = 0;
    l[0] = 0;
L_0AF74A:
    if (!(l[0] < 11)) goto L_0AF7BC;
L_0AF760:
    SEQUENCE_STEP(seq=7879, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
    SET_UI_TEXT(ui=g[2237], value=0, fmt=conststr(0x43 @+0x43, unresolved), formatted=0);
    SEQUENCE_STEP(seq=7903, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
    SET_UI_TEXT(ui=g[2237], value=0, fmt=conststr(0x43 @+0x43, unresolved), formatted=0);
    (*(uint32_t*)(&l[0]))++;
    goto L_0AF74A;
