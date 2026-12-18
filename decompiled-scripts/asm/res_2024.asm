; G-NOME script resource #2024 (script ordinal 519)
; script-image virtual address (relative): 0x00028D8A  size: 0xE6 (230 bytes)
; file offset: 0x0004243F   chunk: 1   fileIndex: 0
; instructions: 7  tables: 0  covered: 230/230

  0000: af 00 26 00 00 00 04 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 3c 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(l[0], 60)
  0026: af 00 2a 00 00 00 04 00 14 00 00 01 9e 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 04 00 00 00 0d 03 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = getTaskField(l[0], l[1], 4)
  0050: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 12 00 00 00 01 d0 07 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 18, 2000)
  0074: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 34 00 00 00 01 00 00 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 52, 0)
  0098: 5b 00 34 00 00 00 32 00 00 00 01 df 07 00 00 02 fe 13 00 00 02 00 14 00 00 02 fe 13 00 00 02 ff 13 00 00 01 00 00 00 00 0e 03 00 00 00 05 00 00 00 00
        ; IF_EXPR  ; if !(script_2015(l[0], l[2], l[0], l[1], 0)) goto L_028E56 (else fallthrough; alternate target L_028E54)
L_028E54:
  00CA: a2 00                                      RETURN         ; halt / return
L_028E56:
  00CC: af 00 1a 00 00 00 01 d7 07 00 00 02 fe 13 00 00 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2007(l[0])
