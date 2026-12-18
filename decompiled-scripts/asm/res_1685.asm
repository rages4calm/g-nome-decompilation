; G-NOME script resource #1685 (script ordinal 300)
; script-image virtual address (relative): 0x0001AF06  size: 0x72 (114 bytes)
; file offset: 0x000345BB   chunk: 1   fileIndex: 0
; instructions: 8  tables: 0  covered: 114/114

  0000: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
L_01AF18:
  0012: e3 00 60 00 00 00 16 00 00 00 02 ff 13 00 00 01 f4 01 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < 500) goto L_01AF78 (else fallthrough; alternate target L_01AF2E)
L_01AF2E:
  0028: 5b 00 2a 00 00 00 16 00 00 00 04 fd 04 00 00 02 ff 13 00 00 03 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[1277] + (l[1])*4)) goto L_01AF58 (else fallthrough; alternate target L_01AF44)
L_01AF44:
  003E: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  004C: 68 00 20 00 00 00                          JMP            ; goto L_01AF72
L_01AF58:
  0052: af 00 18 00 00 00 04 fd 04 00 00 02 ff 13 00 00 06 02 fe 13 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1277] + l[1]*4) = l[0]
  006A: a2 00                                      RETURN         ; halt / return
L_01AF72:
  006C: 68 00 a6 ff ff ff                          JMP            ; goto L_01AF18
