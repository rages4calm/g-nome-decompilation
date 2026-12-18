; G-NOME script resource #451 (script ordinal 148)
; script-image virtual address (relative): 0x00009D80  size: 0x54 (84 bytes)
; file offset: 0x00023435   chunk: 0   fileIndex: 0
; instructions: 5  tables: 0  covered: 84/84

  0000: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
L_009D92:
  0012: e3 00 42 00 00 00 16 00 00 00 02 fe 13 00 00 01 05 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 5) goto L_009DD4 (else fallthrough; alternate target L_009DA8)
L_009DA8:
  0028: af 00 18 00 00 00 04 d1 04 00 00 02 fe 13 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1233] + l[0]*4) = 0
  0040: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  004E: 68 00 c4 ff ff ff                          JMP            ; goto L_009D92
