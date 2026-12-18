/* G-NOME script resource #7619 (script ordinal 1632)
 * script-image virtual address (relative): 0x000A7D0C; size 0xAC (172 bytes)
 * file offset 0x000C13C1; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    nop();
    g[2232] = 0;
    SPRITE_SEND_MESSAGE(7635, 8);
    SPRITE_SEND_MESSAGE(7641, 2, 0, 1, 0);
    g[2233] = 1;
    INI_READ_INT(dest=g[21], key="NetPlayerName" /* STR 0x9853 = key4+0x1853 */, section="GNomeNetwork" /* STR 0x9846 = key4+0x1846 */, flag=0, variant=1);
    SET_UI_TEXT(ui=7643, value=0, fmt=dynstr(21), formatted=0);
    CALL_21160(7643, 7621);
