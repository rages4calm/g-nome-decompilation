; G-NOME script resource #2305 (script ordinal 769)
; script-image virtual address (relative): 0x0003F626  size: 0x188 (392 bytes)
; file offset: 0x00058CDB   chunk: 2   fileIndex: 0
; instructions: 20  tables: 0  covered: 392/392

  0000: af 00 26 00 00 00 04 01 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 5b 00 00 00 0d 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = GetProperty(l[0], 91)
  0026: af 00 26 00 00 00 04 02 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 67 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = GetProperty(l[0], 103)
  004C: af 00 12 00 00 00 04 03 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = 0
  005E: 5b 00 ce 00 00 00 12 00 00 00 02 01 14 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[3])) goto L_03F752 (else fallthrough; alternate target L_03F696)
L_03F696:
  0070: af 00 20 00 00 00 04 01 14 00 00 01 2b 01 00 00 02 02 14 00 00 0d 06 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ListCreate(l[4])
  0090: 5b 00 28 00 00 00 12 00 00 00 02 01 14 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[3])) goto L_03F6DE (else fallthrough; alternate target L_03F6C8)
L_03F6C8:
  00A2: 02 00                                      NOP            ; nop();
  00A4: a1 00 0e 00 00 00 01 01 00 00 00 0f 00 00  RETURN_EXPR    ; return expr: -1
  00B2: 68 00 2a 00 00 00                          JMP            ; goto L_03F702
L_03F6DE:
  00B8: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 5b 00 00 00 02 01 14 00 00 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 91, l[3])
L_03F702:
  00DC: e3 00 50 00 00 00 16 00 00 00 02 03 14 00 00 02 02 14 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[5] < l[4]) goto L_03F752 (else fallthrough; alternate target L_03F718)
L_03F718:
  00F2: af 00 26 00 00 00 01 31 01 00 00 02 01 14 00 00 02 03 14 00 00 01 01 00 00 00 0f 0d 06 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ListSetElem(l[3], l[5], -1)
  0118: af 00 0e 00 00 00 04 03 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[5]))++
  0126: 68 00 b6 ff ff ff                          JMP            ; goto L_03F702
L_03F752:
  012C: 5b 00 4c 00 00 00 16 00 00 00 02 00 14 00 00 02 02 14 00 00 19 00
        ; IF_EXPR  ; if !(l[2] < l[4]) goto L_03F79E (else fallthrough; alternate target L_03F768)
L_03F768:
  0142: af 00 24 00 00 00 01 31 01 00 00 02 01 14 00 00 02 00 14 00 00 02 ff 13 00 00 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: ListSetElem(l[3], l[2], l[1])
  0166: a1 00 0c 00 00 00 02 00 14 00 00 00        RETURN_EXPR    ; return expr: l[2]
  0172: 68 00 16 00 00 00                          JMP            ; goto L_03F7AE
L_03F79E:
  0178: 02 00                                      NOP            ; nop();
  017A: a1 00 0e 00 00 00 01 01 00 00 00 0f 00 00  RETURN_EXPR    ; return expr: -1
