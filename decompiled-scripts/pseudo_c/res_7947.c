/* G-NOME script resource #7947 (script ordinal 1698)
 * script-image virtual address (relative): 0x000B4958; size 0x10E (270 bytes)
 * file offset 0x000CE00D; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[1828])) goto L_0B496A;
L_0B4968:
    return; /* halt */
L_0B496A:
    script_2558(11);
    g[2393] = l[0];
    l[1] = 0;
    SEQUENCE_STEP(seq=7940, callback=0, index_var=l[1], call_on_wrap=0, increment=0);
    SET_UI_TEXT(ui=8083, value=0, fmt=dynstr(30), formatted=0);
    if (!(l[0] < 0)) goto L_0B49FA;
L_0B49E2:
    SET_UI_TEXT(ui=8084, value=0, fmt="ALL" /* STR 0x9d57 = key4+0x1d57 */, formatted=0);
    goto L_0B4A0C;
L_0B49FA:
    SET_UI_TEXT(ui=8084, value=0, fmt="TEAM" /* STR 0x9d5b = key4+0x1d5b */, formatted=0);
L_0B4A0C:
    SET_UI_TEXT(ui=8085, value=0, fmt=conststr(0x43 @+0x43, unresolved), formatted=0);
    SET_SPRITE_QUEUE(sprite=8081, queue=8086, mode=0);
    g[2242] = 0;
    g[2368] = 1;
    CALL_21160(8085, 7948);
