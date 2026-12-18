; G-NOME script resource #1686 (script ordinal 301)
; script-image virtual address (relative): 0x0001AF78  size: 0x72 (114 bytes)
; file offset: 0x0003462D   chunk: 1   fileIndex: 0
; instructions: 7  tables: 0  covered: 114/114

  0000: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
L_01AF8A:
  0012: e3 00 60 00 00 00 16 00 00 00 02 ff 13 00 00 01 f4 01 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < 500) goto L_01AFEA (else fallthrough; alternate target L_01AFA0)
L_01AFA0:
  0028: 5b 00 36 00 00 00 1c 00 00 00 04 fd 04 00 00 02 ff 13 00 00 03 02 fe 13 00 00 17 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[1277] + (l[1])*4) == l[0]) goto L_01AFD6 (else fallthrough; alternate target L_01AFBC)
L_01AFBC:
  0044: af 00 18 00 00 00 04 fd 04 00 00 02 ff 13 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1277] + l[1]*4) = 0
  005C: a2 00                                      RETURN         ; halt / return
L_01AFD6:
  005E: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  006C: 68 00 a6 ff ff ff                          JMP            ; goto L_01AF8A
