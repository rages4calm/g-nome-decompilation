; G-NOME script resource #982 (script ordinal 215)
; script-image virtual address (relative): 0x0001030C  size: 0xC0 (192 bytes)
; file offset: 0x000299C1   chunk: 0   fileIndex: 0
; instructions: 8  tables: 0  covered: 192/192

  0000: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
L_01031E:
  0012: e3 00 a2 00 00 00 2a 00 00 00 02 ff 13 00 00 01 44 00 00 00 02 fe 13 00 00 01 00 00 00 00 0d 02 00 00 00 02 00 00 00 19 00 00
        ; IF_EXPR_ALT  ; if !(l[1] < ARRAY_HEADER_FIELD(l[0], 0)) goto L_0103C0 (else fallthrough; alternate target L_010348)
L_010348:
  003C: 5b 00 64 00 00 00 2e 00 00 00 01 52 00 00 00 02 fe 13 00 00 02 ff 13 00 00 01 00 00 00 00 0d 02 00 00 00 03 00 00 00 01 15 00 00 00 17 00
        ; IF_EXPR  ; if !(ARRAY_GET(l[0], l[1], 0) == 21) goto L_0103AC (else fallthrough; alternate target L_010376)
L_010376:
  006A: af 00 2a 00 00 00 04 ff 13 00 00 01 52 00 00 00 02 fe 13 00 00 02 ff 13 00 00 01 03 00 00 00 0d 02 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = ARRAY_GET(l[0], l[1], 3)
  0094: a1 00 0c 00 00 00 02 ff 13 00 00 00        RETURN_EXPR    ; return expr: l[1]
L_0103AC:
  00A0: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  00AE: 68 00 64 ff ff ff                          JMP            ; goto L_01031E
L_0103C0:
  00B4: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
