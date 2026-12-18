; G-NOME script resource #7617 (script ordinal 1630)
; script-image virtual address (relative): 0x000A79FC  size: 0x7A (122 bytes)
; file offset: 0x000C10B1   chunk: 6   fileIndex: 0
; instructions: 6  tables: 0  covered: 122/122

  0000: 02 00                                      NOP            ; nop();
  0002: af 00 2e 00 00 00 01 ce 00 00 00 01 d3 1d 00 00 01 02 00 00 00 01 00 00 00 00 01 01 00 00 00 01 00 00 00 00 0d 00 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7635, 2, 0, 1, 0)
  0030: af 00 12 00 00 00 04 b8 08 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2232] = 1
  0042: 9c 00 14 00 00 00 3a 98 00 00 46 98 00 00 00 01
        ; INI_READ_INT  ; INI_READ_INT(dest=g[20], key="NetGameName" /* STR 0x983a = key4+0x183a */, section="GNomeNetwork" /* STR 0x9846 = key4+0x1846 */, flag=0, variant=1);
  0052: c2 00 d5 1d 00 00 00 00 00 00 14 00 00 00 00 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=7637, value=0, fmt=dynstr(20), formatted=0);
  0064: 2c 00 d5 1d 00 00 c2 1d 00 00 14 00 00 00 00 00 00 00 0f 00 00 00
        ; CALL_21160  ; CALL_21160(7637, 7618);
