; G-NOME script resource #6350 (script ordinal 1477)
; script-image virtual address (relative): 0x00085FE8  size: 0x282 (642 bytes)
; file offset: 0x0009F69D   chunk: 5   fileIndex: 0
; instructions: 28  tables: 0  covered: 642/642

  0000: af 00 12 00 00 00 04 fe 13 00 00 02 8e 13 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = g[5006]
  0012: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
L_08600C:
  0024: e3 00 5e 02 00 00 16 00 00 00 02 ff 13 00 00 01 0c 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < 12) goto L_08626A (else fallthrough; alternate target L_086022)
L_086022:
  003A: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 01 12 19 00 00 02 ff 13 00 00 01 03 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(6418, l[1], 3)
  0064: af 00 2a 00 00 00 04 05 14 00 00 01 52 00 00 00 01 12 19 00 00 02 ff 13 00 00 01 05 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = ARRAY_GET(6418, l[1], 5)
  008E: 5b 00 e0 01 00 00 28 00 00 00 02 fe 13 00 00 02 03 14 00 00 1a 27 0f 00 00 00 02 fe 13 00 00 02 05 14 00 00 18 1d 00 00
        ; IF_EXPR  ; if !(l[0] >= l[5] && l[0] <= l[7]) goto L_086256 (else fallthrough; alternate target L_08609E)
L_08609E:
  00B6: af 00 18 00 00 00 04 06 14 00 00 02 2f 08 00 00 02 ff 13 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[8] = g[2095] + l[1]
  00CE: 5b 00 8e 01 00 00 1c 00 00 00 02 ff 13 00 00 02 2f 08 00 00 12 01 3f 00 00 00 19 00
        ; IF_EXPR  ; if !(l[1] + g[2095] < 63) goto L_086244 (else fallthrough; alternate target L_0860D2)
L_0860D2:
  00EA: af 00 18 00 00 00 04 35 08 00 00 02 ff 13 00 00 02 2f 08 00 00 12 08 00
        ; EVAL_EXPR  ; eval: g[2101] = l[1] + g[2095]
  0102: d9 00 3a 08 00 00 00 00 00 00 35 08 00 00 00 00 01 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=g[2106], callback=0, index_var=g[2101], call_on_wrap=0, increment=0);
  0114: c3 00 30 08 00 00 73 00 00 00 01 00        SET_UI_VALUE   ; SET_UI_VALUE(ui=g[2096], value=115);
  0120: d9 00 36 08 00 00 00 00 00 00 35 08 00 00 00 00 01 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=g[2102], callback=0, index_var=g[2101], call_on_wrap=0, increment=0);
  0132: 4d 00 31 08 00 00 01 00 00 14 00 00 01 14 00 00
        ; GET_SPRITE_POSITION  ; GET_SPRITE_POSITION(g[2097], dest=[l[2], l[3]]);
  0142: af 00 14 00 00 00 04 01 14 00 00 28 01 02 00 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[3] = &l[3] - 2
  0156: af 00 14 00 00 00 04 00 14 00 00 28 01 01 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[2] = &l[2] + 1
  016A: af 00 2e 00 00 00 01 ce 00 00 00 01 03 19 00 00 01 0c 00 00 00 02 00 14 00 00 02 01 14 00 00 01 00 00 00 00 0d 0a 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6403, 12, l[2], l[3], 0)
  0198: af 00 24 00 00 00 01 ce 00 00 00 01 03 19 00 00 01 12 00 00 00 01 00 00 00 00 0d 0a 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6403, 18, 0)
  01BC: 6b 00 00 00 00 00 00 00 00 00 00 00 00 00 00 01 00 00
        ; CONFIG_SET  ; CONFIG_SET(0, 0);
  01CE: af 00 12 00 00 00 04 38 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2104] = 0
  01E0: d9 00 13 1b 00 00 00 00 00 00 38 08 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=6931, callback=0, index_var=g[2104], call_on_wrap=0, increment=0);
  01F2: c2 00 02 19 00 00 00 00 00 00 0d 00 00 00 00 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=6402, value=0, fmt=dynstr(13), formatted=0);
  0204: af 00 16 00 00 00 01 b9 18 00 00 0e 0a 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6329()
  021A: af 00 16 00 00 00 01 d1 18 00 00 0e 0a 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6353()
  0230: af 00 12 00 00 00 04 3b 08 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2107] = 1
  0242: af 00 1a 00 00 00 01 e9 01 00 00 01 de 18 00 00 0d 0a 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: CaptureKey(6366)
L_086244:
  025C: af 00 12 00 00 00 04 ff 13 00 00 01 0c 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 12
L_086256:
  026E: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  027C: 68 00 a8 fd ff ff                          JMP            ; goto L_08600C
