; G-NOME script resource #355 (script ordinal 66)
; script-image virtual address (relative): 0x000039E4  size: 0x72 (114 bytes)
; file offset: 0x0001D099   chunk: 0   fileIndex: 0
; instructions: 7  tables: 0  covered: 114/114

  0000: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
L_0039F6:
  0012: e3 00 60 00 00 00 16 00 00 00 02 00 14 00 00 01 05 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[2] < 5) goto L_003A56 (else fallthrough; alternate target L_003A0C)
L_003A0C:
  0028: 5b 00 36 00 00 00 1c 00 00 00 04 be 04 00 00 02 00 14 00 00 03 02 fe 13 00 00 17 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[1214] + (l[2])*4) == l[0]) goto L_003A42 (else fallthrough; alternate target L_003A28)
L_003A28:
  0044: af 00 18 00 00 00 04 be 04 00 00 02 00 14 00 00 06 02 ff 13 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1214] + l[2]*4) = l[1]
  005C: a2 00                                      RETURN         ; halt / return
L_003A42:
  005E: af 00 0e 00 00 00 04 00 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[2]))++
  006C: 68 00 a6 ff ff ff                          JMP            ; goto L_0039F6
