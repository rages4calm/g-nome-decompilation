; G-NOME script resource #5938 (script ordinal 1341)
; script-image virtual address (relative): 0x00077FA4  size: 0xA8 (168 bytes)
; file offset: 0x00091659   chunk: 4   fileIndex: 0
; instructions: 9  tables: 0  covered: 168/168

  0000: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
L_077FB6:
  0012: e3 00 72 00 00 00 16 00 00 00 02 fe 13 00 00 01 08 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 8) goto L_078028 (else fallthrough; alternate target L_077FCC)
L_077FCC:
  0028: af 00 18 00 00 00 04 e2 02 00 00 02 fe 13 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[738] + l[0]*4) = 0
  0040: af 00 18 00 00 00 04 f6 02 00 00 02 fe 13 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[758] + l[0]*4) = 0
  0058: af 00 18 00 00 00 04 ee 07 00 00 02 fe 13 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2030] + l[0]*4) = 0
  0070: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  007E: 68 00 94 ff ff ff                          JMP            ; goto L_077FB6
L_078028:
  0084: af 00 12 00 00 00 04 c5 07 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1989] = 0
  0096: af 00 12 00 00 00 04 c6 07 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1990] = 0
