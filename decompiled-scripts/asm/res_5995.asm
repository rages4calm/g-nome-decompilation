; G-NOME script resource #5995 (script ordinal 1397)
; script-image virtual address (relative): 0x0007D59A  size: 0x88 (136 bytes)
; file offset: 0x00096C4F   chunk: 5   fileIndex: 0
; instructions: 4  tables: 0  covered: 136/136

  0000: c0 00 07 00 00 00 43 80 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; FORMAT_STRING  ; FORMAT_STRING(msg=dynstr(7), dest=conststr(0x43 @+0x43, unresolved), args=[]);
  0032: c2 00 a1 21 00 00 00 00 00 00 07 00 00 00 00 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=8609, value=0, fmt=dynstr(7), formatted=0);
  0044: af 00 2e 00 00 00 01 ce 00 00 00 01 9f 21 00 00 01 02 00 00 00 01 00 00 00 00 01 01 00 00 00 01 00 00 00 00 0d 00 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8607, 2, 0, 1, 0)
  0072: 2c 00 a1 21 00 00 6c 17 00 00 07 00 00 00 00 00 00 00 2a 00 00 00
        ; CALL_21160  ; CALL_21160(8609, 5996);
