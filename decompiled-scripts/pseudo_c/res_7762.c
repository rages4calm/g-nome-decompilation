/* G-NOME script resource #7762 (script ordinal 1687)
 * script-image virtual address (relative): 0x000AF990; size 0x144 (324 bytes)
 * file offset 0x000C9045; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0])) goto L_0AF9B6;
L_0AF9A0:
    script_8351();
L_0AF9B6:
    if (!(g[2340] >= 11)) goto L_0AF9EC;
L_0AF9CC:
    g[2341] = script_7761(g[2341]);
L_0AF9EC:
    g[2342] = script_7761(g[2342]);
    SEQUENCE_STEP(seq=7879, callback=0, index_var=g[2342], call_on_wrap=0, increment=0);
    SET_UI_TEXT(ui=g[2237], value=0, fmt=dynstr(30), formatted=0);
    if (!(l[0])) goto L_0AFA52;
L_0AFA40:
    SET_UI_VALUE(ui=g[2237], value=172);
    goto L_0AFA5E;
L_0AFA52:
    SET_UI_VALUE(ui=g[2237], value=115);
L_0AFA5E:
    SEQUENCE_STEP(seq=7903, callback=0, index_var=g[2342], call_on_wrap=0, increment=0);
    SET_UI_TEXT(ui=g[2237], value=0, fmt=dynstr(31), formatted=0);
    if (!(l[0])) goto L_0AFAA4;
L_0AFA92:
    SET_UI_VALUE(ui=g[2237], value=172);
    goto L_0AFAB0;
L_0AFAA4:
    SET_UI_VALUE(ui=g[2237], value=115);
L_0AFAB0:
    (*(uint32_t*)(&g[2340]))++;
    script_7760();
