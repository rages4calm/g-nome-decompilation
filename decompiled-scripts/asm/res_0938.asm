; G-NOME script resource #938 (script ordinal 202)
; script-image virtual address (relative): 0x0000F2F6  size: 0xBC (188 bytes)
; file offset: 0x000289AB   chunk: 0   fileIndex: 0
; instructions: 6  tables: 0  covered: 188/188

  0000: af 00 26 00 00 00 04 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 5e 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(l[0], 94)
  0026: af 00 12 00 00 00 04 00 14 00 00 01 16 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 22
  0038: 5b 00 60 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_00F38E (else fallthrough; alternate target L_00F33E)
L_00F33E:
  0048: af 00 38 00 00 00 04 00 14 00 00 02 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 61 00 00 00 0d 03 00 00 00 02 00 00 00 13 01 64 00 00 00 14 02 ff 13 00 00 15 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = (l[1] - GetProperty(l[0], 97)) * 100 / l[1]
  0080: af 00 18 00 00 00 04 00 14 00 00 02 00 14 00 00 01 04 00 00 00 15 08 00
        ; EVAL_EXPR  ; eval: l[2] = l[2] / 4
L_00F38E:
  0098: af 00 24 00 00 00 01 ce 00 00 00 01 92 03 00 00 01 12 00 00 00 02 00 14 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(914, 18, l[2])
