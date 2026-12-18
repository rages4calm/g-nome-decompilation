; G-NOME script resource #2271 (script ordinal 735)
; script-image virtual address (relative): 0x0003AD66  size: 0xB6 (182 bytes)
; file offset: 0x0005441B   chunk: 2   fileIndex: 0
; instructions: 4  tables: 0  covered: 182/182

  0000: 5b 00 b6 00 00 00 4e 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 7d 00 00 00 0d 02 00 00 00 02 00 00 00 01 00 00 00 00 1b 27 22 00 00 00 01 17 01 00 00 02 ff 13 00 00 01 00 00 00 00 0d 02 00 00 00 02 00 00 00 01 64 00 00 00 1a 1d 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 125) > 0 && GetProperty(l[1], 0) >= 100) goto L_03AE1C (else fallthrough; alternate target L_03ADB4)
L_03ADB4:
  004E: af 00 24 00 00 00 01 de 08 00 00 02 ff 13 00 00 01 01 00 00 00 01 00 00 00 00 0e 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2270(l[1], 1, 0)
  0072: af 00 24 00 00 00 01 74 01 00 00 02 ff 13 00 00 01 75 00 00 00 01 01 00 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[1], 117, 1)
  0096: af 00 20 00 00 00 01 02 08 00 00 02 fe 13 00 00 01 7d 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2050(l[0], 125)
