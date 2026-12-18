; G-NOME script resource #7619 (script ordinal 1632)
; script-image virtual address (relative): 0x000A7D0C  size: 0xAC (172 bytes)
; file offset: 0x000C13C1   chunk: 6   fileIndex: 0
; instructions: 8  tables: 0  covered: 172/172

  0000: 02 00                                      NOP            ; nop();
  0002: af 00 12 00 00 00 04 b8 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2232] = 0
  0014: af 00 20 00 00 00 01 ce 00 00 00 01 d3 1d 00 00 01 08 00 00 00 0d 00 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7635, 8)
  0034: af 00 2e 00 00 00 01 ce 00 00 00 01 d9 1d 00 00 01 02 00 00 00 01 00 00 00 00 01 01 00 00 00 01 00 00 00 00 0d 00 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7641, 2, 0, 1, 0)
  0062: af 00 12 00 00 00 04 b9 08 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2233] = 1
  0074: 9c 00 15 00 00 00 53 98 00 00 46 98 00 00 00 01
        ; INI_READ_INT  ; INI_READ_INT(dest=g[21], key="NetPlayerName" /* STR 0x9853 = key4+0x1853 */, section="GNomeNetwork" /* STR 0x9846 = key4+0x1846 */, flag=0, variant=1);
  0084: c2 00 db 1d 00 00 00 00 00 00 15 00 00 00 00 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=7643, value=0, fmt=dynstr(21), formatted=0);
  0096: 2c 00 db 1d 00 00 c5 1d 00 00 15 00 00 00 00 00 00 00 0f 00 00 00
        ; CALL_21160  ; CALL_21160(7643, 7621);
