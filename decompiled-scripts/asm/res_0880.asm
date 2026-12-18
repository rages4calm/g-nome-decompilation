; G-NOME script resource #880 (script ordinal 195)
; script-image virtual address (relative): 0x0000EBF6  size: 0x112 (274 bytes)
; file offset: 0x000282AB   chunk: 0   fileIndex: 0
; instructions: 9  tables: 0  covered: 274/274

  0000: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
  0012: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 5d 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 93)
  0038: 5b 00 da 00 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_00ED08 (else fallthrough; alternate target L_00EC3E)
L_00EC3E:
  0048: e3 00 ca 00 00 00 2a 00 00 00 02 ff 13 00 00 01 44 00 00 00 02 00 14 00 00 01 00 00 00 00 0d 04 00 00 00 02 00 00 00 19 00 00
        ; IF_EXPR_ALT  ; if !(l[1] < ARRAY_HEADER_FIELD(l[2], 0)) goto L_00ED08 (else fallthrough; alternate target L_00EC68)
L_00EC68:
  0072: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 02 00 14 00 00 02 ff 13 00 00 01 00 00 00 00 0d 04 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(l[2], l[1], 0)
  009C: 5b 00 62 00 00 00 38 00 00 00 02 01 14 00 00 01 07 00 00 00 17 26 0f 00 00 00 02 01 14 00 00 01 13 00 00 00 17 1e 26 0f 00 00 00 02 01 14 00 00 01 0f 00 00 00 17 1e 00
        ; IF_EXPR  ; if !(l[3] == 7 || l[3] == 19 || l[3] == 15) goto L_00ECF4 (else fallthrough; alternate target L_00ECCA)
L_00ECCA:
  00D4: af 00 2a 00 00 00 01 c1 00 00 00 02 00 14 00 00 01 01 00 00 00 02 ff 13 00 00 01 05 00 00 00 0d 04 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[2], 1, l[1], 5)
L_00ECF4:
  00FE: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  010C: 68 00 3c ff ff ff                          JMP            ; goto L_00EC3E
