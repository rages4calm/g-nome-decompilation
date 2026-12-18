; G-NOME script resource #6288 (script ordinal 1442)
; script-image virtual address (relative): 0x00082314  size: 0x5C (92 bytes)
; file offset: 0x0009B9C9   chunk: 5   fileIndex: 0
; instructions: 5  tables: 0  covered: 92/92

  0000: 02 00                                      NOP            ; nop();
  0002: d9 00 b1 18 00 00 00 00 00 00 2c 08 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=6321, callback=0, index_var=g[2092], call_on_wrap=0, increment=0);
  0014: af 00 24 00 00 00 01 ce 00 00 00 02 2a 08 00 00 01 12 00 00 00 01 00 00 00 00 0d 00 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2090], 18, 0)
  0038: af 00 12 00 00 00 04 2e 08 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2094] = 1
  004A: d9 00 af 18 00 00 00 00 00 00 2c 08 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=6319, callback=0, index_var=g[2092], call_on_wrap=0, increment=0);
