; G-NOME script resource #2105 (script ordinal 600)
; script-image virtual address (relative): 0x0002F2E4  size: 0x76 (118 bytes)
; file offset: 0x00048999   chunk: 1   fileIndex: 0
; instructions: 6  tables: 0  covered: 118/118

  0000: 5b 00 14 00 00 00 12 00 00 00 02 fe 13 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[0])) goto L_02F2F8 (else fallthrough; alternate target L_02F2F6)
L_02F2F6:
  0012: a2 00                                      RETURN         ; halt / return
L_02F2F8:
  0014: af 00 12 00 00 00 04 ff 13 00 00 01 88 13 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 5000
  0026: af 00 20 00 00 00 01 3a 08 00 00 02 fe 13 00 00 02 ff 13 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2106(l[0], l[1])
  0046: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 72 00 00 00 02 ff 13 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 114, l[1])
  006A: a1 00 0c 00 00 00 02 ff 13 00 00 00        RETURN_EXPR    ; return expr: l[1]
