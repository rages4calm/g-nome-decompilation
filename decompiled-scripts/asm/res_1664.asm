; G-NOME script resource #1664 (script ordinal 279)
; script-image virtual address (relative): 0x00018152  size: 0x108 (264 bytes)
; file offset: 0x00031807   chunk: 0   fileIndex: 0
; instructions: 10  tables: 0  covered: 264/264

  0000: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
  0012: af 00 26 00 00 00 04 02 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 42 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = GetProperty(l[0], 66)
  0038: 5b 00 20 00 00 00 12 00 00 00 02 02 14 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[4])) goto L_0181AA (else fallthrough; alternate target L_01819C)
L_01819C:
  004A: a1 00 0e 00 00 00 01 01 00 00 00 0f 00 00  RETURN_EXPR    ; return expr: -1
L_0181AA:
  0058: e3 00 a2 00 00 00 2a 00 00 00 02 01 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 43 00 00 00 0d 05 00 00 00 02 00 00 00 19 00 00
        ; IF_EXPR_ALT  ; if !(l[3] < GetProperty(l[0], 67)) goto L_01824C (else fallthrough; alternate target L_0181D4)
L_0181D4:
  0082: 5b 00 64 00 00 00 58 00 00 00 01 52 00 00 00 02 02 14 00 00 02 01 14 00 00 01 00 00 00 00 0d 05 00 00 00 03 00 00 00 02 ff 13 00 00 17 27 27 00 00 00 01 52 00 00 00 02 02 14 00 00 02 01 14 00 00 01 04 00 00 00 0d 05 00 00 00 03 00 00 00 02 00 14 00 00 17 1d 00 00
        ; IF_EXPR  ; if !(ARRAY_GET(l[4], l[3], 0) == l[1] && ARRAY_GET(l[4], l[3], 4) == l[2]) goto L_018238 (else fallthrough; alternate target L_01822C)
L_01822C:
  00DA: a1 00 0c 00 00 00 02 01 14 00 00 00        RETURN_EXPR    ; return expr: l[3]
L_018238:
  00E6: af 00 0e 00 00 00 04 01 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[3]))++
  00F4: 68 00 64 ff ff ff                          JMP            ; goto L_0181AA
L_01824C:
  00FA: a1 00 0e 00 00 00 01 01 00 00 00 0f 00 00  RETURN_EXPR    ; return expr: -1
