; G-NOME script resource #7547 (script ordinal 1599)
; script-image virtual address (relative): 0x000A3BE6  size: 0x214 (532 bytes)
; file offset: 0x000BD29B   chunk: 6   fileIndex: 0
; instructions: 30  tables: 0  covered: 532/532

  0000: 5b 00 d8 00 00 00 10 00 00 00 02 be 07 00 00 00
        ; IF_EXPR  ; if !(g[1982]) goto L_0A3CBE (else fallthrough; alternate target L_0A3BF6)
L_0A3BF6:
  0010: af 00 12 00 00 00 04 be 07 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1982] = 0
  0022: af 00 12 00 00 00 04 8a 08 00 00 01 ac 1d 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2186] = 7596
  0034: af 00 12 00 00 00 04 8b 08 00 00 01 b0 1d 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2187] = 7600
  0046: af 00 12 00 00 00 04 8c 08 00 00 01 ae 1d 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2188] = 7598
  0058: af 00 12 00 00 00 04 c2 07 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1986] = 0
  006A: d9 00 a6 1d 00 00 00 00 00 00 c2 07 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=7590, callback=0, index_var=g[1986], call_on_wrap=0, increment=0);
  007C: c2 00 a8 1d 00 00 00 00 00 00 10 00 00 00 00 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=7592, value=0, fmt=dynstr(16), formatted=0);
  008E: af 00 24 00 00 00 01 ce 00 00 00 01 a7 1d 00 00 01 12 00 00 00 01 00 00 00 00 0d 00 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7591, 18, 0)
  00B2: af 00 12 00 00 00 04 bf 07 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1983] = 1
  00C4: b9 00 f2 17 00 00 13 18 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=6130, queue=6163, mode=0);
  00D2: 68 00 c8 00 00 00                          JMP            ; goto L_0A3D80
L_0A3CBE:
  00D8: af 00 12 00 00 00 04 be 07 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1982] = 1
  00EA: af 00 12 00 00 00 04 8a 08 00 00 01 ab 1d 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2186] = 7595
  00FC: af 00 12 00 00 00 04 8b 08 00 00 01 af 1d 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2187] = 7599
  010E: af 00 12 00 00 00 04 8c 08 00 00 01 ad 1d 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2188] = 7597
  0120: af 00 12 00 00 00 04 c2 07 00 00 01 0a 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1986] = 10
  0132: d9 00 a6 1d 00 00 00 00 00 00 c2 07 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=7590, callback=0, index_var=g[1986], call_on_wrap=0, increment=0);
  0144: c2 00 a8 1d 00 00 00 00 00 00 10 00 00 00 00 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=7592, value=0, fmt=dynstr(16), formatted=0);
  0156: af 00 24 00 00 00 01 ce 00 00 00 01 a7 1d 00 00 01 12 00 00 00 01 00 00 00 00 0d 00 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7591, 18, 0)
  017A: af 00 12 00 00 00 04 bf 07 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1983] = 0
  018C: b9 00 f2 17 00 00 11 18 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=6130, queue=6161, mode=0);
L_0A3D80:
  019A: 5b 00 32 00 00 00 10 00 00 00 02 be 07 00 00 00
        ; IF_EXPR  ; if !(g[1982]) goto L_0A3DB2 (else fallthrough; alternate target L_0A3D90)
L_0A3D90:
  01AA: b9 00 ae 17 00 00 cf 17 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=6062, queue=6095, mode=0);
  01B8: b9 00 d0 17 00 00 ef 17 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=6096, queue=6127, mode=0);
  01C6: 68 00 22 00 00 00                          JMP            ; goto L_0A3DCE
L_0A3DB2:
  01CC: b9 00 ae 17 00 00 cd 17 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=6062, queue=6093, mode=0);
  01DA: b9 00 d0 17 00 00 f1 17 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=6096, queue=6129, mode=0);
L_0A3DCE:
  01E8: af 00 16 00 00 00 01 80 1d 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7552()
  01FE: af 00 16 00 00 00 01 81 1d 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7553()
