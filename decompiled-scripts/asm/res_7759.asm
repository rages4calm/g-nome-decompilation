; G-NOME script resource #7759 (script ordinal 1684)
; script-image virtual address (relative): 0x000AF6EE  size: 0xCE (206 bytes)
; file offset: 0x000C8DA3   chunk: 7   fileIndex: 0
; instructions: 12  tables: 0  covered: 206/206

  0000: af 00 12 00 00 00 04 25 09 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2341] = 0
  0012: af 00 14 00 00 00 04 26 09 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: g[2342] = -1
  0026: af 00 12 00 00 00 04 24 09 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2340] = 0
  0038: af 00 12 00 00 00 04 27 09 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2343] = 0
  004A: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
L_0AF74A:
  005C: e3 00 72 00 00 00 16 00 00 00 02 fe 13 00 00 01 0b 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 11) goto L_0AF7BC (else fallthrough; alternate target L_0AF760)
L_0AF760:
  0072: d9 00 c7 1e 00 00 00 00 00 00 fe 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=7879, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
  0084: c2 00 bd 08 00 00 00 00 00 00 43 80 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=g[2237], value=0, fmt=conststr(0x43 @+0x43, unresolved), formatted=0);
  0096: d9 00 df 1e 00 00 00 00 00 00 fe 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=7903, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
  00A8: c2 00 bd 08 00 00 00 00 00 00 43 80 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=g[2237], value=0, fmt=conststr(0x43 @+0x43, unresolved), formatted=0);
  00BA: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  00C8: 68 00 94 ff ff ff                          JMP            ; goto L_0AF74A
