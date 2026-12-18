; G-NOME script resource #911 (script ordinal 199)
; script-image virtual address (relative): 0x0000F104  size: 0xDC (220 bytes)
; file offset: 0x000287B9   chunk: 0   fileIndex: 0
; instructions: 9  tables: 0  covered: 220/220

  0000: 5b 00 14 00 00 00 12 00 00 00 02 fe 13 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[0])) goto L_00F118 (else fallthrough; alternate target L_00F116)
L_00F116:
  0012: a2 00                                      RETURN         ; halt / return
L_00F118:
  0014: af 00 26 00 00 00 04 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 5e 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(l[0], 94)
  003A: af 00 12 00 00 00 04 00 14 00 00 01 16 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 22
  004C: 5b 00 60 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_00F1B0 (else fallthrough; alternate target L_00F160)
L_00F160:
  005C: af 00 38 00 00 00 04 00 14 00 00 02 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 61 00 00 00 0d 03 00 00 00 02 00 00 00 13 01 64 00 00 00 14 02 ff 13 00 00 15 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = (l[1] - GetProperty(l[0], 97)) * 100 / l[1]
  0094: af 00 18 00 00 00 04 00 14 00 00 02 00 14 00 00 01 04 00 00 00 15 08 00
        ; EVAL_EXPR  ; eval: l[2] = l[2] / 4
L_00F1B0:
  00AC: 71 00 77 03 00 00 02 00 00 00 00 00        SET_SPRITE_LEVEL ; SET_SPRITE_LEVEL(887, 2);
  00B8: af 00 24 00 00 00 01 ce 00 00 00 01 77 03 00 00 01 12 00 00 00 02 00 14 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(887, 18, l[2])
