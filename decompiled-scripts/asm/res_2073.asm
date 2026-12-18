; G-NOME script resource #2073 (script ordinal 568)
; script-image virtual address (relative): 0x0002C91A  size: 0xE6 (230 bytes)
; file offset: 0x00045FCF   chunk: 1   fileIndex: 0
; instructions: 10  tables: 0  covered: 230/230

  0000: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 16 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 22)
  0026: 5b 00 b4 00 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_02C9F4 (else fallthrough; alternate target L_02C950)
L_02C950:
  0036: af 00 26 00 00 00 04 01 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 14 00 00 00 0d 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = GetProperty(l[0], 20)
  005C: 5b 00 2e 00 00 00 16 00 00 00 02 ff 13 00 00 02 01 14 00 00 1b 00
        ; IF_EXPR  ; if !(l[1] > l[3]) goto L_02C9A4 (else fallthrough; alternate target L_02C98C)
L_02C98C:
  0072: af 00 12 00 00 00 04 ff 13 00 00 02 01 14 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = l[3]
  0084: 68 00 32 00 00 00                          JMP            ; goto L_02C9D0
L_02C9A4:
  008A: 5b 00 2c 00 00 00 18 00 00 00 02 ff 13 00 00 02 01 14 00 00 0f 19 00 00
        ; IF_EXPR  ; if !(l[1] < -(l[3])) goto L_02C9D0 (else fallthrough; alternate target L_02C9BC)
L_02C9BC:
  00A2: af 00 14 00 00 00 04 ff 13 00 00 02 01 14 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = -(l[3])
L_02C9D0:
  00B6: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 18 00 00 00 02 ff 13 00 00 0d 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 24, l[1])
L_02C9F4:
  00DA: a1 00 0c 00 00 00 02 ff 13 00 00 00        RETURN_EXPR    ; return expr: l[1]
