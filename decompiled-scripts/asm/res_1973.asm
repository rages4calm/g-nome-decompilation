; G-NOME script resource #1973 (script ordinal 470)
; script-image virtual address (relative): 0x0002383E  size: 0x13C (316 bytes)
; file offset: 0x0003CEF3   chunk: 1   fileIndex: 0
; instructions: 10  tables: 0  covered: 316/316

  0000: 5b 00 3a 00 00 00 24 00 00 00 01 17 01 00 00 02 cd 03 00 00 01 45 00 00 00 0d 00 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(GetProperty(g[973], 69)) goto L_023878 (else fallthrough; alternate target L_023862)
L_023862:
  0024: af 00 16 00 00 00 01 9b 07 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1947()
L_023878:
  003A: af 00 26 00 00 00 04 fe 13 00 00 01 17 01 00 00 02 cd 03 00 00 01 21 00 00 00 0d 01 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = GetProperty(g[973], 33)
  0060: af 00 20 00 00 00 04 ff 13 00 00 01 0c 08 00 00 02 cd 03 00 00 0e 02 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = script_2060(g[973])
  0080: 5b 00 4e 00 00 00 28 00 00 00 02 ff 13 00 00 01 00 00 00 00 1a 27 0f 00 00 00 02 ff 13 00 00 02 fe 13 00 00 19 1d 00 00
        ; IF_EXPR  ; if !(l[1] >= 0 && l[1] < l[0]) goto L_02390C (else fallthrough; alternate target L_0238E6)
L_0238E6:
  00A8: af 00 20 00 00 00 01 0e 08 00 00 02 cd 03 00 00 02 fe 13 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2062(g[973], l[0])
  00C8: 68 00 4e 00 00 00                          JMP            ; goto L_023954
L_02390C:
  00CE: 5b 00 48 00 00 00 28 00 00 00 02 ff 13 00 00 02 fe 13 00 00 0f 1b 27 0f 00 00 00 02 ff 13 00 00 01 00 00 00 00 19 1d 00
        ; IF_EXPR  ; if !(l[1] > -(l[0]) && l[1] < 0) goto L_023954 (else fallthrough; alternate target L_023934)
L_023934:
  00F6: af 00 20 00 00 00 01 0e 08 00 00 02 cd 03 00 00 02 fe 13 00 00 0f 0e 02 00 00 00 02 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2062(g[973], -(l[0]))
L_023954:
  0116: af 00 26 00 00 00 01 74 01 00 00 02 cd 03 00 00 01 25 00 00 00 01 01 00 00 00 0f 0d 02 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[973], 37, -1)
