/* G-NOME script resource #7617 (script ordinal 1630)
 * script-image virtual address (relative): 0x000A79FC; size 0x7A (122 bytes)
 * file offset 0x000C10B1; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    nop();
    SPRITE_SEND_MESSAGE(7635, 2, 0, 1, 0);
    g[2232] = 1;
    INI_READ_INT(dest=g[20], key="NetGameName" /* STR 0x983a = key4+0x183a */, section="GNomeNetwork" /* STR 0x9846 = key4+0x1846 */, flag=0, variant=1);
    SET_UI_TEXT(ui=7637, value=0, fmt=dynstr(20), formatted=0);
    CALL_21160(7637, 7618);
