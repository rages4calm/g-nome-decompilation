; G-NOME script resource #391 (script ordinal 102)
; script-image virtual address (relative): 0x0000521C  size: 0x310 (784 bytes)
; file offset: 0x0001E8D1   chunk: 0   fileIndex: 0
; instructions: 20  tables: 0  covered: 784/784

  0000: af 00 26 00 00 00 04 0d 14 00 00 01 17 01 00 00 02 ff 13 00 00 01 35 00 00 00 0d 10 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[15] = GetProperty(l[1], 53)
  0026: af 00 12 00 00 00 04 0b 14 00 00 02 00 14 00 00 08 00
        ; EVAL_EXPR  ; eval: l[13] = l[2]
  0038: 5b 00 d8 02 00 00 4c 00 00 00 01 17 01 00 00 02 ff 13 00 00 01 4d 00 00 00 0d 10 00 00 00 02 00 00 00 27 09 00 00 00 02 0d 14 00 00 1d 27 1c 00 00 00 01 2e 01 00 00 02 0d 14 00 00 01 0e 00 00 00 0d 10 00 00 00 02 00 00 00 1d 00
        ; IF_EXPR  ; if !(GetProperty(l[1], 77) && l[15] && ListGetElem(l[15], 14)) goto L_00552C (else fallthrough; alternate target L_0052A0)
L_0052A0:
  0084: af 00 26 00 00 00 04 0c 14 00 00 01 3d 01 00 00 02 fe 13 00 00 02 ff 13 00 00 0d 10 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[14] = ObjectDistance(l[0], l[1])
  00AA: 5b 00 66 02 00 00 2a 00 00 00 02 0c 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 28 00 00 00 0d 10 00 00 00 02 00 00 00 18 00 00
        ; IF_EXPR  ; if !(l[14] <= GetProperty(l[0], 40)) goto L_00552C (else fallthrough; alternate target L_0052F0)
L_0052F0:
  00D4: af 00 24 00 00 00 01 31 01 00 00 02 0d 14 00 00 01 00 00 00 00 02 fe 13 00 00 0d 10 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: ListSetElem(l[15], 0, l[0])
  00F8: af 00 24 00 00 00 01 31 01 00 00 02 0d 14 00 00 01 01 00 00 00 02 0b 14 00 00 0d 10 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: ListSetElem(l[15], 1, l[13])
  011C: af 00 24 00 00 00 01 31 01 00 00 02 0d 14 00 00 01 02 00 00 00 02 01 14 00 00 0d 10 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: ListSetElem(l[15], 2, l[3])
  0140: af 00 24 00 00 00 01 31 01 00 00 02 0d 14 00 00 01 03 00 00 00 02 02 14 00 00 0d 10 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: ListSetElem(l[15], 3, l[4])
  0164: af 00 24 00 00 00 01 31 01 00 00 02 0d 14 00 00 01 04 00 00 00 02 03 14 00 00 0d 10 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: ListSetElem(l[15], 4, l[5])
  0188: af 00 24 00 00 00 01 31 01 00 00 02 0d 14 00 00 01 05 00 00 00 02 04 14 00 00 0d 10 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: ListSetElem(l[15], 5, l[6])
  01AC: af 00 24 00 00 00 01 31 01 00 00 02 0d 14 00 00 01 06 00 00 00 02 05 14 00 00 0d 10 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: ListSetElem(l[15], 6, l[7])
  01D0: af 00 24 00 00 00 01 31 01 00 00 02 0d 14 00 00 01 07 00 00 00 02 06 14 00 00 0d 10 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: ListSetElem(l[15], 7, l[8])
  01F4: af 00 24 00 00 00 01 31 01 00 00 02 0d 14 00 00 01 08 00 00 00 02 07 14 00 00 0d 10 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: ListSetElem(l[15], 8, l[9])
  0218: af 00 24 00 00 00 01 31 01 00 00 02 0d 14 00 00 01 09 00 00 00 02 08 14 00 00 0d 10 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: ListSetElem(l[15], 9, l[10])
  023C: af 00 24 00 00 00 01 31 01 00 00 02 0d 14 00 00 01 0a 00 00 00 02 09 14 00 00 0d 10 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: ListSetElem(l[15], 10, l[11])
  0260: af 00 24 00 00 00 01 31 01 00 00 02 0d 14 00 00 01 0b 00 00 00 01 00 00 00 00 0d 10 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: ListSetElem(l[15], 11, 0)
  0284: af 00 24 00 00 00 01 31 01 00 00 02 0d 14 00 00 01 0c 00 00 00 02 0a 14 00 00 0d 10 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: ListSetElem(l[15], 12, l[12])
  02A8: 5b 00 68 00 00 00 2a 00 00 00 01 17 01 00 00 02 ff 13 00 00 01 13 00 00 00 0d 10 00 00 00 02 00 00 00 01 88 13 00 00 1b 00 00
        ; IF_EXPR  ; if !(GetProperty(l[1], 19) > 5000) goto L_00552C (else fallthrough; alternate target L_0054EE)
L_0054EE:
  02D2: af 00 3e 00 00 00 01 74 01 00 00 02 ff 13 00 00 01 13 00 00 00 01 99 00 00 00 01 01 00 00 00 01 05 00 00 00 0d 10 00 00 00 02 00 00 00 01 e8 03 00 00 14 0d 10 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[1], 19, RANDOM_RANGE(1, 5) * 1000)
