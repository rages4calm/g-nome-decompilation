/* G-NOME script resource #7618 (script ordinal 1631)
 * script-image virtual address (relative): 0x000A7A76; size 0x296 (662 bytes)
 * file offset 0x000C112B; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    nop();
    if (!(g[2232])) goto L_0A7D0C;
L_0A7A88:
    if (!(STRING_LENGTH(20) > 0)) goto L_0A7CC8;
L_0A7AAC:
    CLEAR_CALLBACKS(id=12, mode=0);
    l[0] = 0;
L_0A7AC6:
    if (!(l[0] < 30)) goto L_0A7B22;
L_0A7ADC:
    SEQUENCE_STEP(seq=7648, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
    SPRITE_SEND_MESSAGE(g[2192], 8);
    (*(uint32_t*)(&l[0]))++;
    goto L_0A7AC6;
L_0A7B22:
    script_7604();
    g[2232] = 0;
    SPRITE_SEND_MESSAGE(7635, 8);
    SPRITE_SEND_MESSAGE(7623, 8);
    SPRITE_SEND_MESSAGE(7627, 8);
    SPRITE_SEND_MESSAGE(7629, 8);
    SPRITE_SEND_MESSAGE(7631, 8);
    SPRITE_SEND_MESSAGE(7633, 8);
    SET_UI_TEXT(ui=7640, value=0, fmt=dynstr(20), formatted=0);
    SPRITE_SEND_MESSAGE(7638, 2, 0, 1, 0);
    SPRITE_SEND_MESSAGE(7644, 2, 0, 1, 0);
    g[2233] = 1;
    INI_READ_INT(dest=g[21], key="NetPlayerName" /* STR 0x9853 = key4+0x1853 */, section="GNomeNetwork" /* STR 0x9846 = key4+0x1846 */, flag=0, variant=1);
    SET_UI_TEXT(ui=7646, value=0, fmt=dynstr(21), formatted=0);
    CALL_21160(7646, 7620);
    goto L_0A7D0C;
L_0A7CC8:
    SPRITE_SEND_MESSAGE(7635, 2, 0, 1, 0);
    CALL_21160(7637, 7618);
