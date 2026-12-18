; G-NOME script resource #7727 (script ordinal 1652)
; script-image virtual address (relative): 0x000AB086  size: 0x1CE (462 bytes)
; file offset: 0x000C473B   chunk: 7   fileIndex: 0
; instructions: 15  tables: 0  covered: 462/462

  0000: af 00 2a 00 00 00 04 ff 13 00 00 01 52 00 00 00 01 f9 1e 00 00 01 00 00 00 00 01 02 00 00 00 0d 05 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = ARRAY_GET(7929, 0, 2)
  002A: 5b 00 b6 00 00 00 16 00 00 00 02 ff 13 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(l[1] == 0) goto L_0AB166 (else fallthrough; alternate target L_0AB0C6)
L_0AB0C6:
  0040: af 00 16 00 00 00 01 9e 20 00 00 0e 05 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8350()
  0056: c2 00 59 21 00 00 00 00 00 00 bf 9b 00 00 00 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=8537, value=0, fmt="You must first select a race." /* STR 0x9bbf = key4+0x1bbf */, formatted=0);
  0068: af 00 1c 00 00 00 04 eb 04 00 00 01 44 1e 00 00 0e 05 00 00 00 00 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: g[1259] = script_7748()
  0084: af 00 36 00 00 00 01 ce 00 00 00 01 58 21 00 00 01 0c 00 00 00 01 7f 00 00 00 0f 02 eb 04 00 00 12 01 b4 00 00 00 01 00 00 00 00 0d 05 00 00 00 05 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8536, 12, -127 + g[1259], 180, 0)
  00BA: af 00 24 00 00 00 01 ce 00 00 00 01 58 21 00 00 01 12 00 00 00 01 00 00 00 00 0d 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8536, 18, 0)
  00DE: a2 00                                      RETURN         ; halt / return
L_0AB166:
  00E0: af 00 2a 00 00 00 04 fe 13 00 00 01 52 00 00 00 01 fc 1e 00 00 02 ff 13 00 00 01 00 00 00 00 0d 05 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = ARRAY_GET(7932, l[1], 0)
  010A: af 00 26 00 00 00 04 00 14 00 00 01 44 00 00 00 02 fe 13 00 00 01 00 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_HEADER_FIELD(l[0], 0)
  0130: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 01 f9 1e 00 00 01 00 00 00 00 01 03 00 00 00 0d 05 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(7929, 0, 3)
  015A: af 00 1e 00 00 00 04 02 14 00 00 02 01 14 00 00 01 01 00 00 00 12 02 00 14 00 00 16 08 00
        ; EVAL_EXPR  ; eval: l[4] = (l[3] + 1) % l[2]
  0178: af 00 2a 00 00 00 01 c1 00 00 00 01 f9 1e 00 00 02 02 14 00 00 01 00 00 00 00 01 03 00 00 00 0d 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(7929, l[4], 0, 3)
  01A2: af 00 16 00 00 00 01 4c 1e 00 00 0e 05 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7756()
  01B8: af 00 16 00 00 00 01 34 1e 00 00 0e 05 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7732()
