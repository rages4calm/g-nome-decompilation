/* G-NOME script resource #6340 (script ordinal 1467)
 * script-image virtual address (relative): 0x0008446E; size 0x21E (542 bytes)
 * file offset 0x0009DB23; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SPRITE_SEND_MESSAGE(6382, 18, 0);
    if (!(g[2099] == 4)) goto L_0844CE;
L_0844A8:
    script_6337(2548, 6323);
    goto L_084614;
L_0844CE:
    if (!(g[2099] == 5)) goto L_08450A;
L_0844E4:
    script_6337(2549, 6323);
    goto L_084614;
L_08450A:
    if (!(g[2099] == 6)) goto L_084546;
L_084520:
    script_6337(2550, 6323);
    goto L_084614;
L_084546:
    if (!(g[2099] == 7)) goto L_084582;
L_08455C:
    script_6337(2551, 6323);
    goto L_084614;
L_084582:
    if (!(g[2099] == 8)) goto L_0845BE;
L_084598:
    script_6337(2552, 6323);
    goto L_084614;
L_0845BE:
    script_2557(g[2099], 6323);
    g[2100] = g[2099];
    SEQUENCE_STEP(seq=6925, callback=0, index_var=g[2100], call_on_wrap=0, increment=0);
    SET_UI_TEXT(ui=6385, value=0, fmt=dynstr(12), formatted=0);
L_084614:
    script_6343();
    script_6345();
    script_6349();
    script_8351();
    SPRITE_SEND_MESSAGE(6382, 8);
