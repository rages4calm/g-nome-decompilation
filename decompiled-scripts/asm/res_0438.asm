; G-NOME script resource #438 (script ordinal 146)
; script-image virtual address (relative): 0x00009762  size: 0x318 (792 bytes)
; file offset: 0x00022E17   chunk: 0   fileIndex: 0
; instructions: 31  tables: 0  covered: 792/792

  0000: af 00 18 00 00 00 04 04 14 00 00 01 01 00 00 00 01 02 00 00 00 20 08 00
        ; EVAL_EXPR  ; eval: l[6] = 1 | 2
  0018: 5b 00 36 00 00 00 2a 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 0b 00 00 00 02 00 00 00 01 fb 00 00 00 17 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 0) == 251) goto L_0097B0 (else fallthrough; alternate target L_0097A4)
L_0097A4:
  0042: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_0097B0:
  004E: af 00 2a 00 00 00 01 16 01 00 00 02 fe 13 00 00 04 01 14 00 00 04 02 14 00 00 04 03 14 00 00 0d 0b 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: GetObjectPosition(l[0], &l[3], &l[4], &l[5])
  0078: af 00 20 00 00 00 04 08 14 00 00 01 2b 01 00 00 01 01 00 00 00 0d 0b 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[10] = ListCreate(1)
  0098: 5b 00 2e 00 00 00 16 00 00 00 02 00 14 00 00 01 0c 00 00 00 17 00
        ; IF_EXPR  ; if !(l[2] == 12) goto L_009828 (else fallthrough; alternate target L_009810)
L_009810:
  00AE: af 00 12 00 00 00 04 06 14 00 00 01 58 02 00 00 08 00
        ; EVAL_EXPR  ; eval: l[8] = 600
  00C0: 68 00 44 01 00 00                          JMP            ; goto L_009966
L_009828:
  00C6: af 00 46 00 00 00 01 69 01 00 00 01 17 01 00 00 02 fe 13 00 00 01 4f 00 00 00 0d 0b 00 00 00 02 00 00 00 01 00 00 00 00 02 fe 13 00 00 01 37 00 00 00 01 38 00 00 00 01 39 00 00 00 0d 0b 00 00 00 06 00 00 00 00
        ; EVAL_EXPR  ; eval: SetModelDimensions(GetProperty(l[0], 79), 0, l[0], 55, 56, 57)
  010C: af 00 20 00 00 00 04 06 14 00 00 01 18 01 00 00 02 fe 13 00 00 0d 0b 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[8] = GetRadius(l[0])
  012C: 5b 00 54 00 00 00 16 00 00 00 02 00 14 00 00 01 05 00 00 00 17 00
        ; IF_EXPR  ; if !(l[2] == 5) goto L_0098E2 (else fallthrough; alternate target L_0098A4)
L_0098A4:
  0142: af 00 18 00 00 00 04 06 14 00 00 02 06 14 00 00 01 02 00 00 00 15 08 00
        ; EVAL_EXPR  ; eval: l[8] = l[8] / 2
  015A: af 00 20 00 00 00 01 75 01 00 00 02 fe 13 00 00 02 06 14 00 00 0d 0b 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetRadius(l[0], l[8])
  017A: 68 00 8a 00 00 00                          JMP            ; goto L_009966
L_0098E2:
  0180: 5b 00 3c 00 00 00 16 00 00 00 02 00 14 00 00 01 08 00 00 00 17 00
        ; IF_EXPR  ; if !(l[2] == 8) goto L_00991E (else fallthrough; alternate target L_0098F8)
L_0098F8:
  0196: af 00 20 00 00 00 01 75 01 00 00 02 fe 13 00 00 02 06 14 00 00 0d 0b 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetRadius(l[0], l[8])
  01B6: 68 00 4e 00 00 00                          JMP            ; goto L_009966
L_00991E:
  01BC: 5b 00 48 00 00 00 16 00 00 00 02 00 14 00 00 01 0f 00 00 00 17 00
        ; IF_EXPR  ; if !(l[2] == 15) goto L_009966 (else fallthrough; alternate target L_009934)
L_009934:
  01D2: af 00 20 00 00 00 01 75 01 00 00 02 fe 13 00 00 02 06 14 00 00 0d 0b 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetRadius(l[0], l[8])
  01F2: af 00 12 00 00 00 04 ff 13 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 1
L_009966:
  0204: 5b 00 28 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_00998E (else fallthrough; alternate target L_009976)
L_009976:
  0214: af 00 12 00 00 00 04 05 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = 0
  0226: 68 00 32 00 00 00                          JMP            ; goto L_0099BA
L_00998E:
  022C: af 00 2c 00 00 00 04 05 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 38 00 00 00 0d 0b 00 00 00 02 00 00 00 01 0a 00 00 00 15 08 00 00
        ; EVAL_EXPR  ; eval: l[7] = GetProperty(l[0], 56) / 10
L_0099BA:
  0258: af 00 66 00 00 00 04 07 14 00 00 01 b1 01 00 00 02 06 14 00 00 02 01 14 00 00 02 02 14 00 00 02 03 14 00 00 02 05 14 00 00 02 04 14 00 00 01 10 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 02 fe 13 00 00 02 00 14 00 00 01 00 00 00 00 01 00 00 00 00 0d 0b 00 00 00 0f 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[9] = AddHotSpot(l[8], l[3], l[4], l[5], l[7], l[6], 16, 0, 0, 0, 0, l[0], l[2], 0, 0)
  02BE: 5b 00 2a 00 00 00 16 00 00 00 02 07 14 00 00 01 00 00 00 00 18 00
        ; IF_EXPR  ; if !(l[9] <= 0) goto L_009A4A (else fallthrough; alternate target L_009A36)
L_009A36:
  02D4: 02 00                                      NOP            ; nop();
  02D6: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
  02E2: 68 00 2a 00 00 00                          JMP            ; goto L_009A6E
L_009A4A:
  02E8: af 00 24 00 00 00 01 31 01 00 00 02 08 14 00 00 01 00 00 00 00 02 07 14 00 00 0d 0b 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: ListSetElem(l[10], 0, l[9])
L_009A6E:
  030C: a1 00 0c 00 00 00 02 08 14 00 00 00        RETURN_EXPR    ; return expr: l[10]
