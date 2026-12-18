; G-NOME script resource #8105 (script ordinal 1730)
; script-image virtual address (relative): 0x000BA382  size: 0x2A6 (678 bytes)
; file offset: 0x000D3A37   chunk: 7   fileIndex: 0
; instructions: 26  tables: 0  covered: 678/678

  0000: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
  0012: af 00 2c 00 00 00 04 00 14 00 00 01 c8 01 00 00 01 ae 9d 00 00 01 80 00 00 00 01 01 00 00 00 20 0d 07 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = FileOpen(40366, 128 | 1)
  003E: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 02 5e 09 00 00 02 6b 09 00 00 01 04 00 00 00 0d 07 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(g[2398], g[2411], 4)
  0068: af 00 2a 00 00 00 04 03 14 00 00 01 d2 01 00 00 02 00 14 00 00 02 01 14 00 00 01 00 00 00 00 0d 07 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = FileSeek(l[2], l[3], 0)
  0092: af 00 2a 00 00 00 04 02 14 00 00 01 52 00 00 00 02 5e 09 00 00 02 6b 09 00 00 01 05 00 00 00 0d 07 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(g[2398], g[2411], 5)
  00BC: 5b 00 74 01 00 00 16 00 00 00 02 01 14 00 00 01 00 00 00 00 1a 00
        ; IF_EXPR  ; if !(l[3] >= 0) goto L_0BA5B2 (else fallthrough; alternate target L_0BA454)
L_0BA454:
  00D2: e3 00 58 01 00 00 16 00 00 00 02 fe 13 00 00 01 0f 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 15) goto L_0BA5AC (else fallthrough; alternate target L_0BA46A)
L_0BA46A:
  00E8: d9 00 d2 1f 00 00 00 00 00 00 fe 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=8146, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
  00FA: d9 00 d3 1f 00 00 00 00 00 00 fe 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=8147, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
  010C: 5b 00 a2 00 00 00 16 00 00 00 02 fe 13 00 00 02 02 14 00 00 19 00
        ; IF_EXPR  ; if !(l[0] < l[4]) goto L_0BA530 (else fallthrough; alternate target L_0BA4A4)
L_0BA4A4:
  0122: af 00 2a 00 00 00 04 03 14 00 00 01 ca 01 00 00 02 00 14 00 00 04 04 14 00 00 01 01 00 00 00 0d 07 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = FileGetC(l[2], &l[6], 1)
  014C: c0 00 26 00 00 00 43 80 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; FORMAT_STRING  ; FORMAT_STRING(msg=dynstr(38), dest=conststr(0x43 @+0x43, unresolved), args=[]);
  017E: af 00 2a 00 00 00 04 03 14 00 00 01 d0 01 00 00 02 00 14 00 00 01 26 00 00 00 02 04 14 00 00 0d 07 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = FileRead(l[2], 38, l[6])
  01A8: 68 00 38 00 00 00                          JMP            ; goto L_0BA562
L_0BA530:
  01AE: c0 00 26 00 00 00 43 80 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; FORMAT_STRING  ; FORMAT_STRING(msg=dynstr(38), dest=conststr(0x43 @+0x43, unresolved), args=[]);
L_0BA562:
  01E0: c2 00 75 09 00 00 00 00 00 00 26 00 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=g[2421], value=0, fmt=dynstr(38), formatted=0);
  01F2: af 00 24 00 00 00 01 ce 00 00 00 02 76 09 00 00 01 12 00 00 00 01 00 00 00 00 0d 07 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2422], 18, 0)
  0216: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  0224: 68 00 ae fe ff ff                          JMP            ; goto L_0BA454
L_0BA5AC:
  022A: 68 00 62 00 00 00                          JMP            ; goto L_0BA60E
L_0BA5B2:
  0230: e3 00 5c 00 00 00 16 00 00 00 02 fe 13 00 00 01 0f 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 15) goto L_0BA60E (else fallthrough; alternate target L_0BA5C8)
L_0BA5C8:
  0246: d9 00 04 20 00 00 00 00 00 00 fe 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=8196, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
  0258: af 00 20 00 00 00 01 ce 00 00 00 02 76 09 00 00 01 08 00 00 00 0d 07 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2422], 8)
  0278: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  0286: 68 00 aa ff ff ff                          JMP            ; goto L_0BA5B2
L_0BA60E:
  028C: af 00 1a 00 00 00 01 c9 01 00 00 02 00 14 00 00 0d 07 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: FileClose(l[2])
