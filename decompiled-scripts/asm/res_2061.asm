; G-NOME script resource #2061 (script ordinal 556)
; script-image virtual address (relative): 0x0002C1C4  size: 0x10C (268 bytes)
; file offset: 0x00045879   chunk: 1   fileIndex: 0
; instructions: 11  tables: 0  covered: 268/268

  0000: af 00 26 00 00 00 04 01 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 23 00 00 00 0d 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = GetProperty(l[0], 35)
  0026: af 00 26 00 00 00 04 02 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 24 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = GetProperty(l[0], 36)
  004C: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 0c 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 12)
  0072: af 00 14 00 00 00 04 00 14 00 00 28 02 ff 13 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[2] = &l[2] + l[1]
  0086: 5b 00 2e 00 00 00 16 00 00 00 02 00 14 00 00 02 01 14 00 00 1b 00
        ; IF_EXPR  ; if !(l[2] > l[3]) goto L_02C278 (else fallthrough; alternate target L_02C260)
L_02C260:
  009C: af 00 12 00 00 00 04 00 14 00 00 02 01 14 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = l[3]
  00AE: 68 00 2e 00 00 00                          JMP            ; goto L_02C2A0
L_02C278:
  00B4: 5b 00 28 00 00 00 16 00 00 00 02 00 14 00 00 02 02 14 00 00 19 00
        ; IF_EXPR  ; if !(l[2] < l[4]) goto L_02C2A0 (else fallthrough; alternate target L_02C28E)
L_02C28E:
  00CA: af 00 12 00 00 00 04 00 14 00 00 02 02 14 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = l[4]
L_02C2A0:
  00DC: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 0c 00 00 00 02 00 14 00 00 0d 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 12, l[2])
  0100: a1 00 0c 00 00 00 02 00 14 00 00 00        RETURN_EXPR    ; return expr: l[2]
