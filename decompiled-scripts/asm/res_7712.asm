; G-NOME script resource #7712 (script ordinal 1637)
; script-image virtual address (relative): 0x000A9D52  size: 0xAC (172 bytes)
; file offset: 0x000C3407   chunk: 6   fileIndex: 0
; instructions: 6  tables: 0  covered: 172/172

  0000: 5b 00 ac 00 00 00 12 00 00 00 02 2d 09 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[2349])) goto L_0A9DFE (else fallthrough; alternate target L_0A9D64)
L_0A9D64:
  0012: c4 00 0f 00 00 00 20 1e 00 00 d0 07 00 00 00 00 00 00
        ; SCHEDULE_CALLBACK  ; SCHEDULE_CALLBACK(id=15, a1=7712, a2=2000, arg4=0);
  0024: c2 00 59 21 00 00 00 00 00 00 a1 9b 00 00 00 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=8537, value=0, fmt=" Waiting for reply from Host." /* STR 0x9ba1 = key4+0x1ba1 */, formatted=0);
  0036: af 00 1c 00 00 00 04 eb 04 00 00 01 44 1e 00 00 0e 00 00 00 00 00 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: g[1259] = script_7748()
  0052: af 00 36 00 00 00 01 ce 00 00 00 01 58 21 00 00 01 0c 00 00 00 01 7f 00 00 00 0f 02 eb 04 00 00 12 01 b4 00 00 00 01 00 00 00 00 0d 00 00 00 00 05 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8536, 12, -127 + g[1259], 180, 0)
  0088: af 00 24 00 00 00 01 ce 00 00 00 01 58 21 00 00 01 12 00 00 00 01 00 00 00 00 0d 00 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8536, 18, 0)
