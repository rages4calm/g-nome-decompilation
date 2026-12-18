; G-NOME script resource #2064 (script ordinal 559)
; script-image virtual address (relative): 0x0002C340  size: 0xD2 (210 bytes)
; file offset: 0x000459F5   chunk: 1   fileIndex: 0
; instructions: 9  tables: 0  covered: 210/210

  0000: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 23 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 35)
  0026: af 00 26 00 00 00 04 01 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 24 00 00 00 0d 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = GetProperty(l[0], 36)
  004C: 5b 00 2e 00 00 00 16 00 00 00 02 ff 13 00 00 02 00 14 00 00 1b 00
        ; IF_EXPR  ; if !(l[1] > l[2]) goto L_02C3BA (else fallthrough; alternate target L_02C3A2)
L_02C3A2:
  0062: af 00 12 00 00 00 04 ff 13 00 00 02 00 14 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = l[2]
  0074: 68 00 2e 00 00 00                          JMP            ; goto L_02C3E2
L_02C3BA:
  007A: 5b 00 28 00 00 00 16 00 00 00 02 ff 13 00 00 02 01 14 00 00 19 00
        ; IF_EXPR  ; if !(l[1] < l[3]) goto L_02C3E2 (else fallthrough; alternate target L_02C3D0)
L_02C3D0:
  0090: af 00 12 00 00 00 04 ff 13 00 00 02 01 14 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = l[3]
L_02C3E2:
  00A2: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 0c 00 00 00 02 ff 13 00 00 0d 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 12, l[1])
  00C6: a1 00 0c 00 00 00 02 ff 13 00 00 00        RETURN_EXPR    ; return expr: l[1]
