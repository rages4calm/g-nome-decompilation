; G-NOME script resource #1710 (script ordinal 325)
; script-image virtual address (relative): 0x0001C9F4  size: 0x15E (350 bytes)
; file offset: 0x000360A9   chunk: 1   fileIndex: 0
; instructions: 13  tables: 0  covered: 350/350

  0000: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 7b 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 123)
  0026: af 00 26 00 00 00 04 01 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 7a 00 00 00 0d 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = GetProperty(l[0], 122)
  004C: 5b 00 14 00 00 00 12 00 00 00 02 01 14 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[3])) goto L_01CA54 (else fallthrough; alternate target L_01CA52)
L_01CA52:
  005E: a2 00                                      RETURN         ; halt / return
L_01CA54:
  0060: 5b 00 3a 00 00 00 16 00 00 00 02 00 14 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(l[2] == 0) goto L_01CA8E (else fallthrough; alternate target L_01CA6A)
L_01CA6A:
  0076: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 7b 00 00 00 02 01 14 00 00 0d 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 123, l[3])
L_01CA8E:
  009A: af 00 18 00 00 00 04 00 14 00 00 02 00 14 00 00 02 ff 13 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[2] = l[2] - l[1]
  00B2: 5b 00 88 00 00 00 16 00 00 00 02 00 14 00 00 01 00 00 00 00 18 00
        ; IF_EXPR  ; if !(l[2] <= 0) goto L_01CB2E (else fallthrough; alternate target L_01CABC)
L_01CABC:
  00C8: 5b 00 44 00 00 00 2a 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 4d 00 00 00 0d 04 00 00 00 02 00 00 00 01 00 00 00 00 19 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 77) < 0) goto L_01CB00 (else fallthrough; alternate target L_01CAE6)
L_01CAE6:
  00F2: af 00 1a 00 00 00 01 90 01 00 00 02 fe 13 00 00 0e 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_400(l[0])
L_01CB00:
  010C: af 00 2c 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 7a 00 00 00 0d 04 00 00 00 02 00 00 00 01 02 00 00 00 15 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 122) / 2
  0138: a2 00                                      RETURN         ; halt / return
L_01CB2E:
  013A: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 7b 00 00 00 02 00 14 00 00 0d 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 123, l[2])
