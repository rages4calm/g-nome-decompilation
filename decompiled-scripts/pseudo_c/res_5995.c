/* G-NOME script resource #5995 (script ordinal 1397)
 * script-image virtual address (relative): 0x0007D59A; size 0x88 (136 bytes)
 * file offset 0x00096C4F; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    FORMAT_STRING(msg=dynstr(7), dest=conststr(0x43 @+0x43, unresolved), args=[]);
    SET_UI_TEXT(ui=8609, value=0, fmt=dynstr(7), formatted=0);
    SPRITE_SEND_MESSAGE(8607, 2, 0, 1, 0);
    CALL_21160(8609, 5996);
