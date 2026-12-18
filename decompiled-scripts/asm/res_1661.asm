; G-NOME script resource #1661 (script ordinal 276)
; script-image virtual address (relative): 0x00017EC6  size: 0xDE (222 bytes)
; file offset: 0x0003157B   chunk: 0   fileIndex: 0
; instructions: 10  tables: 0  covered: 222/222

  0000: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
  0012: af 00 26 00 00 00 04 01 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 42 00 00 00 0d 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = GetProperty(l[0], 66)
  0038: 5b 00 20 00 00 00 12 00 00 00 02 01 14 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[3])) goto L_017F1E (else fallthrough; alternate target L_017F10)
L_017F10:
  004A: a1 00 0e 00 00 00 01 01 00 00 00 0f 00 00  RETURN_EXPR    ; return expr: -1
L_017F1E:
  0058: e3 00 78 00 00 00 2a 00 00 00 02 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 43 00 00 00 0d 04 00 00 00 02 00 00 00 19 00 00
        ; IF_EXPR_ALT  ; if !(l[2] < GetProperty(l[0], 67)) goto L_017F96 (else fallthrough; alternate target L_017F48)
L_017F48:
  0082: 5b 00 3a 00 00 00 2e 00 00 00 01 52 00 00 00 02 01 14 00 00 02 00 14 00 00 01 00 00 00 00 0d 04 00 00 00 03 00 00 00 02 ff 13 00 00 17 00
        ; IF_EXPR  ; if !(ARRAY_GET(l[3], l[2], 0) == l[1]) goto L_017F82 (else fallthrough; alternate target L_017F76)
L_017F76:
  00B0: a1 00 0c 00 00 00 02 00 14 00 00 00        RETURN_EXPR    ; return expr: l[2]
L_017F82:
  00BC: af 00 0e 00 00 00 04 00 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[2]))++
  00CA: 68 00 8e ff ff ff                          JMP            ; goto L_017F1E
L_017F96:
  00D0: a1 00 0e 00 00 00 01 01 00 00 00 0f 00 00  RETURN_EXPR    ; return expr: -1
