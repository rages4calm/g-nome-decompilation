; G-NOME script resource #1663 (script ordinal 278)
; script-image virtual address (relative): 0x0001805C  size: 0xF6 (246 bytes)
; file offset: 0x00031711   chunk: 0   fileIndex: 0
; instructions: 10  tables: 0  covered: 246/246

  0000: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
  0012: af 00 26 00 00 00 04 01 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 42 00 00 00 0d 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = GetProperty(l[0], 66)
  0038: 5b 00 20 00 00 00 12 00 00 00 02 01 14 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[3])) goto L_0180B4 (else fallthrough; alternate target L_0180A6)
L_0180A6:
  004A: a1 00 0e 00 00 00 01 01 00 00 00 0f 00 00  RETURN_EXPR    ; return expr: -1
L_0180B4:
  0058: e3 00 90 00 00 00 2a 00 00 00 02 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 43 00 00 00 0d 04 00 00 00 02 00 00 00 19 00 00
        ; IF_EXPR_ALT  ; if !(l[2] < GetProperty(l[0], 67)) goto L_018144 (else fallthrough; alternate target L_0180DE)
L_0180DE:
  0082: 5b 00 52 00 00 00 2e 00 00 00 01 52 00 00 00 02 01 14 00 00 02 00 14 00 00 01 00 00 00 00 0d 04 00 00 00 03 00 00 00 02 ff 13 00 00 17 00
        ; IF_EXPR  ; if !(ARRAY_GET(l[3], l[2], 0) == l[1]) goto L_018130 (else fallthrough; alternate target L_01810C)
L_01810C:
  00B0: a1 00 24 00 00 00 01 52 00 00 00 02 01 14 00 00 02 00 14 00 00 01 04 00 00 00 0d 04 00 00 00 03 00 00 00 00
        ; RETURN_EXPR  ; return expr: ARRAY_GET(l[3], l[2], 4)
L_018130:
  00D4: af 00 0e 00 00 00 04 00 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[2]))++
  00E2: 68 00 76 ff ff ff                          JMP            ; goto L_0180B4
L_018144:
  00E8: a1 00 0e 00 00 00 01 01 00 00 00 0f 00 00  RETURN_EXPR    ; return expr: -1
