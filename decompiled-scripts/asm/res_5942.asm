; G-NOME script resource #5942 (script ordinal 1345)
; script-image virtual address (relative): 0x00078536  size: 0x5C (92 bytes)
; file offset: 0x00091BEB   chunk: 4   fileIndex: 0
; instructions: 4  tables: 0  covered: 92/92

  0000: 5b 00 2a 00 00 00 10 00 00 00 02 c3 07 00 00 00
        ; IF_EXPR  ; if !(g[1987]) goto L_078560 (else fallthrough; alternate target L_078546)
L_078546:
  0010: af 00 1a 00 00 00 01 2c 01 00 00 02 c3 07 00 00 0d 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: ListDestroy(g[1987])
L_078560:
  002A: af 00 20 00 00 00 04 c3 07 00 00 01 2b 01 00 00 01 28 00 00 00 0d 00 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1987] = ListCreate(40)
  004A: af 00 12 00 00 00 04 c4 07 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1988] = 0
