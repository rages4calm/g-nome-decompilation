; G-NOME script resource #7743 (script ordinal 1668)
; script-image virtual address (relative): 0x000ACA5E  size: 0xE6 (230 bytes)
; file offset: 0x000C6113   chunk: 7   fileIndex: 0
; instructions: 10  tables: 0  covered: 230/230

  0000: 5b 00 68 00 00 00 10 00 00 00 02 20 08 00 00 00
        ; IF_EXPR  ; if !(g[2080]) goto L_0ACAC6 (else fallthrough; alternate target L_0ACA6E)
L_0ACA6E:
  0010: af 00 20 00 00 00 01 ce 00 00 00 01 63 1e 00 00 01 08 00 00 00 0d 00 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7779, 8)
  0030: c2 00 64 1e 00 00 00 00 00 00 e7 9b 00 00 00 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=7780, value=0, fmt="Chat Disabled" /* STR 0x9be7 = key4+0x1be7 */, formatted=0);
  0042: af 00 24 00 00 00 01 ce 00 00 00 01 63 1e 00 00 01 12 00 00 00 01 00 00 00 00 0d 00 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7779, 18, 0)
  0066: a2 00                                      RETURN         ; halt / return
L_0ACAC6:
  0068: af 00 20 00 00 00 01 ce 00 00 00 01 63 1e 00 00 01 08 00 00 00 0d 00 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7779, 8)
  0088: c2 00 64 1e 00 00 00 00 00 00 43 80 00 00 00 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=7780, value=0, fmt=conststr(0x43 @+0x43, unresolved), formatted=0);
  009A: af 00 24 00 00 00 01 ce 00 00 00 01 63 1e 00 00 01 12 00 00 00 01 00 00 00 00 0d 00 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7779, 18, 0)
  00BE: af 00 12 00 00 00 04 c1 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2241] = 0
  00D0: 2c 00 64 1e 00 00 40 1e 00 00 20 00 00 00 00 00 00 00 2a 00 00 00
        ; CALL_21160  ; CALL_21160(7780, 7744);
