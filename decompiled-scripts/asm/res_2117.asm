; G-NOME script resource #2117 (script ordinal 612)
; script-image virtual address (relative): 0x0002F9E8  size: 0x13C (316 bytes)
; file offset: 0x0004909D   chunk: 1   fileIndex: 0
; instructions: 12  tables: 0  covered: 316/316

  0000: 5b 00 20 00 00 00 1e 00 00 00 02 fe 13 00 00 10 26 0a 00 00 00 02 38 07 00 00 10 1e 00 00
        ; IF_EXPR  ; if !(!(l[0]) || !(g[1848])) goto L_02FA08 (else fallthrough; alternate target L_02FA06)
L_02FA06:
  001E: a2 00                                      RETURN         ; halt / return
L_02FA08:
  0020: af 00 26 00 00 00 04 ff 13 00 00 01 44 00 00 00 02 38 07 00 00 01 00 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = ARRAY_HEADER_FIELD(g[1848], 0)
  0046: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
  0058: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
L_02FA52:
  006A: e3 00 d2 00 00 00 16 00 00 00 02 01 14 00 00 02 ff 13 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[3] < l[1]) goto L_02FB24 (else fallthrough; alternate target L_02FA68)
L_02FA68:
  0080: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 02 38 07 00 00 02 01 14 00 00 01 01 00 00 00 0d 04 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(g[1848], l[3], 1)
  00AA: 5b 00 7e 00 00 00 34 00 00 00 02 00 14 00 00 27 22 00 00 00 01 17 01 00 00 02 00 14 00 00 01 00 00 00 00 0d 04 00 00 00 02 00 00 00 01 3a 02 00 00 17 1d 00
        ; IF_EXPR  ; if !(l[2] && GetProperty(l[2], 0) == 570) goto L_02FB10 (else fallthrough; alternate target L_02FAC6)
L_02FAC6:
  00DE: 5b 00 4a 00 00 00 2a 00 00 00 01 17 01 00 00 02 00 14 00 00 01 2b 00 00 00 0d 04 00 00 00 02 00 00 00 02 fe 13 00 00 17 00 00
        ; IF_EXPR  ; if !(GetProperty(l[2], 43) == l[0]) goto L_02FB10 (else fallthrough; alternate target L_02FAF0)
L_02FAF0:
  0108: af 00 20 00 00 00 01 47 08 00 00 02 00 14 00 00 01 00 00 00 00 0e 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2119(l[2], 0)
L_02FB10:
  0128: af 00 0e 00 00 00 04 01 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[3]))++
  0136: 68 00 34 ff ff ff                          JMP            ; goto L_02FA52
