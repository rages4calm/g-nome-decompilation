; G-NOME script resource #2309 (script ordinal 773)
; script-image virtual address (relative): 0x0003FC40  size: 0x122 (290 bytes)
; file offset: 0x000592F5   chunk: 2   fileIndex: 0
; instructions: 10  tables: 0  covered: 290/290

  0000: 5b 00 36 00 00 00 2a 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 02 00 00 00 02 00 00 00 01 64 00 00 00 19 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 0) < 100) goto L_03FC76 (else fallthrough; alternate target L_03FC6A)
L_03FC6A:
  002A: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_03FC76:
  0036: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 5f 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 95)
  005C: af 00 18 00 00 00 04 01 14 00 00 02 ff 13 00 00 01 0a 00 00 00 14 08 00
        ; EVAL_EXPR  ; eval: l[3] = l[1] * 10
  0074: af 00 14 00 00 00 04 00 14 00 00 28 02 01 14 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[2] = &l[2] - l[3]
  0088: 5b 00 28 00 00 00 16 00 00 00 02 00 14 00 00 01 90 01 00 00 19 00
        ; IF_EXPR  ; if !(l[2] < 400) goto L_03FCF0 (else fallthrough; alternate target L_03FCDE)
L_03FCDE:
  009E: af 00 12 00 00 00 04 00 14 00 00 01 90 01 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 400
L_03FCF0:
  00B0: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 5f 00 00 00 02 00 14 00 00 0d 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 95, l[2])
  00D4: 5b 00 4e 00 00 00 2a 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 62 00 00 00 0d 04 00 00 00 02 00 00 00 02 00 14 00 00 1b 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 98) > l[2]) goto L_03FD62 (else fallthrough; alternate target L_03FD3E)
L_03FD3E:
  00FE: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 62 00 00 00 02 00 14 00 00 0d 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 98, l[2])
