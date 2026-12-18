; G-NOME script resource #6016 (script ordinal 1418)
; script-image virtual address (relative): 0x0007F312  size: 0x3A (58 bytes)
; file offset: 0x000989C7   chunk: 5   fileIndex: 0
; instructions: 3  tables: 0  covered: 58/58

  0000: b9 00 95 17 00 00 99 17 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=6037, queue=6041, mode=0);
  000E: 5b 00 2c 00 00 00 16 00 00 00 02 23 08 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(g[2083] != 0) goto L_07F34C (else fallthrough; alternate target L_07F336)
L_07F336:
  0024: af 00 16 00 00 00 02 23 08 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: CALL_SCRIPT_INDIRECT(g[2083])
