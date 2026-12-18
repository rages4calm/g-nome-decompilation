; G-NOME script resource #2327 (script ordinal 788)
; script-image virtual address (relative): 0x00040BEC  size: 0x110 (272 bytes)
; file offset: 0x0005A2A1   chunk: 2   fileIndex: 0
; instructions: 11  tables: 0  covered: 272/272

  0000: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 3b 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 59)
  0026: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
  0038: af 00 12 00 00 00 04 02 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = 0
  004A: af 00 12 00 00 00 04 03 14 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = 1
L_040C48:
  005C: e3 00 a8 00 00 00 2a 00 00 00 02 03 14 00 00 01 44 00 00 00 01 0e 09 00 00 01 00 00 00 00 0d 06 00 00 00 02 00 00 00 19 00 00
        ; IF_EXPR_ALT  ; if !(l[5] < ARRAY_HEADER_FIELD(2318, 0)) goto L_040CF0 (else fallthrough; alternate target L_040C72)
L_040C72:
  0086: af 00 2a 00 00 00 04 02 14 00 00 01 52 00 00 00 01 0e 09 00 00 02 00 14 00 00 02 03 14 00 00 0d 06 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(2318, l[2], l[5])
  00B0: 5b 00 40 00 00 00 32 00 00 00 02 02 14 00 00 27 0f 00 00 00 02 02 14 00 00 02 fe 13 00 00 1c 1d 27 0f 00 00 00 02 ff 13 00 00 02 02 14 00 00 1c 1d 00
        ; IF_EXPR  ; if !(l[4] && l[4] != l[0] && l[1] != l[4]) goto L_040CDC (else fallthrough; alternate target L_040CCE)
L_040CCE:
  00E2: af 00 0e 00 00 00 04 01 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[3]))++
L_040CDC:
  00F0: af 00 0e 00 00 00 04 03 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[5]))++
  00FE: 68 00 5e ff ff ff                          JMP            ; goto L_040C48
L_040CF0:
  0104: a1 00 0c 00 00 00 02 01 14 00 00 00        RETURN_EXPR    ; return expr: l[3]
