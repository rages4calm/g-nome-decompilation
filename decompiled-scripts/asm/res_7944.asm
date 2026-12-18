; G-NOME script resource #7944 (script ordinal 1695)
; script-image virtual address (relative): 0x000B3ABA  size: 0x190 (400 bytes)
; file offset: 0x000CD16F   chunk: 7   fileIndex: 0
; instructions: 18  tables: 0  covered: 400/400

  0000: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
L_0B3ACC:
  0012: e3 00 56 01 00 00 16 00 00 00 02 fe 13 00 00 02 c0 08 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < g[2240]) goto L_0B3C22 (else fallthrough; alternate target L_0B3AE2)
L_0B3AE2:
  0028: d9 00 22 1f 00 00 00 00 00 00 fe 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=7970, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
  003A: af 00 20 00 00 00 01 ce 00 00 00 02 5a 09 00 00 01 08 00 00 00 0d 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2394], 8)
  005A: d9 00 35 1f 00 00 00 00 00 00 fe 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=7989, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
  006C: af 00 20 00 00 00 01 ce 00 00 00 02 5a 09 00 00 01 08 00 00 00 0d 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2394], 8)
  008C: d9 00 46 1f 00 00 00 00 00 00 fe 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=8006, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
  009E: af 00 20 00 00 00 01 ce 00 00 00 02 5a 09 00 00 01 08 00 00 00 0d 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2394], 8)
  00BE: d9 00 58 1f 00 00 00 00 00 00 fe 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=8024, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
  00D0: af 00 20 00 00 00 01 ce 00 00 00 02 5a 09 00 00 01 08 00 00 00 0d 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2394], 8)
  00F0: d9 00 6a 1f 00 00 00 00 00 00 fe 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=8042, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
  0102: af 00 20 00 00 00 01 ce 00 00 00 02 5a 09 00 00 01 08 00 00 00 0d 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2394], 8)
  0122: d9 00 7c 1f 00 00 00 00 00 00 fe 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=8060, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
  0134: af 00 20 00 00 00 01 ce 00 00 00 02 5a 09 00 00 01 08 00 00 00 0d 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2394], 8)
  0154: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  0162: 68 00 b0 fe ff ff                          JMP            ; goto L_0B3ACC
L_0B3C22:
  0168: af 00 20 00 00 00 01 ce 00 00 00 01 1f 1f 00 00 01 08 00 00 00 0d 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7967, 8)
  0188: df 00 21 1f 00 00 00 00                    RES_CMD_DF     ; RES_CMD_DF(7969);
