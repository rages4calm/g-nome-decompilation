; G-NOME script resource #1730 (script ordinal 345)
; script-image virtual address (relative): 0x0001E31E  size: 0x100 (256 bytes)
; file offset: 0x000379D3   chunk: 1   fileIndex: 0
; instructions: 10  tables: 0  covered: 256/256

  0000: 5b 00 26 00 00 00 24 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 85 00 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 133)) goto L_01E344 (else fallthrough; alternate target L_01E342)
L_01E342:
  0024: a2 00                                      RETURN         ; halt / return
L_01E344:
  0026: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 76 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 118)
  004C: 5b 00 70 00 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_01E3DA (else fallthrough; alternate target L_01E37A)
L_01E37A:
  005C: af 00 14 00 00 00 04 00 14 00 00 28 02 ff 13 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[2] = &l[2] - l[1]
  0070: 5b 00 28 00 00 00 16 00 00 00 02 00 14 00 00 01 00 00 00 00 19 00
        ; IF_EXPR  ; if !(l[2] < 0) goto L_01E3B6 (else fallthrough; alternate target L_01E3A4)
L_01E3A4:
  0086: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
L_01E3B6:
  0098: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 76 00 00 00 02 00 14 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 118, l[2])
L_01E3DA:
  00BC: 5b 00 44 00 00 00 24 00 00 00 01 c0 06 00 00 02 fe 13 00 00 02 ff 13 00 00 0e 03 00 00 00 02 00 00 00 10 00
        ; IF_EXPR  ; if !(!(script_1728(l[0], l[1]))) goto L_01E41E (else fallthrough; alternate target L_01E3FE)
L_01E3FE:
  00E0: af 00 20 00 00 00 01 e0 08 00 00 02 fe 13 00 00 02 ff 13 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2272(l[0], l[1])
