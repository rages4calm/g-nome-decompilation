; G-NOME script resource #2118 (script ordinal 613)
; script-image virtual address (relative): 0x0002FB24  size: 0x106 (262 bytes)
; file offset: 0x000491D9   chunk: 1   fileIndex: 0
; instructions: 11  tables: 0  covered: 262/262

  0000: 5b 00 14 00 00 00 12 00 00 00 02 38 07 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[1848])) goto L_02FB38 (else fallthrough; alternate target L_02FB36)
L_02FB36:
  0012: a2 00                                      RETURN         ; halt / return
L_02FB38:
  0014: af 00 26 00 00 00 04 ff 13 00 00 01 44 00 00 00 02 38 07 00 00 01 00 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = ARRAY_HEADER_FIELD(g[1848], 0)
  003A: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
  004C: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
L_02FB82:
  005E: e3 00 a8 00 00 00 16 00 00 00 02 01 14 00 00 02 ff 13 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[3] < l[1]) goto L_02FC2A (else fallthrough; alternate target L_02FB98)
L_02FB98:
  0074: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 02 38 07 00 00 02 01 14 00 00 01 01 00 00 00 0d 04 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(g[1848], l[3], 1)
  009E: 5b 00 54 00 00 00 34 00 00 00 02 00 14 00 00 27 22 00 00 00 01 17 01 00 00 02 00 14 00 00 01 00 00 00 00 0d 04 00 00 00 02 00 00 00 01 3a 02 00 00 17 1d 00
        ; IF_EXPR  ; if !(l[2] && GetProperty(l[2], 0) == 570) goto L_02FC16 (else fallthrough; alternate target L_02FBF6)
L_02FBF6:
  00D2: af 00 20 00 00 00 01 43 08 00 00 02 00 14 00 00 02 fe 13 00 00 0e 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2115(l[2], l[0])
L_02FC16:
  00F2: af 00 0e 00 00 00 04 01 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[3]))++
  0100: 68 00 5e ff ff ff                          JMP            ; goto L_02FB82
