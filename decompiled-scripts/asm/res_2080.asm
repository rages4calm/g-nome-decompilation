; G-NOME script resource #2080 (script ordinal 575)
; script-image virtual address (relative): 0x0002D414  size: 0x1A6 (422 bytes)
; file offset: 0x00046AC9   chunk: 1   fileIndex: 0
; instructions: 15  tables: 0  covered: 422/422

  0000: 5b 00 9a 01 00 00 1c 00 00 00 02 fe 13 00 00 27 09 00 00 00 02 ff 13 00 00 1d 00 00
        ; IF_EXPR  ; if !(l[0] && l[1]) goto L_02D5AE (else fallthrough; alternate target L_02D430)
L_02D430:
  001C: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 71 00 00 00 0d 06 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 113)
  0042: af 00 26 00 00 00 04 01 14 00 00 01 17 01 00 00 02 ff 13 00 00 01 71 00 00 00 0d 06 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = GetProperty(l[1], 113)
  0068: 5b 00 2a 00 00 00 1e 00 00 00 02 00 14 00 00 10 26 0a 00 00 00 02 01 14 00 00 10 1e 00 00
        ; IF_EXPR  ; if !(!(l[2]) || !(l[3])) goto L_02D4A6 (else fallthrough; alternate target L_02D49A)
L_02D49A:
  0086: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_02D4A6:
  0092: af 00 26 00 00 00 04 02 14 00 00 01 17 01 00 00 02 ff 13 00 00 01 00 00 00 00 0d 06 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = GetProperty(l[1], 0)
  00B8: 5b 00 e2 00 00 00 3a 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 06 00 00 00 02 00 00 00 01 f0 00 00 00 19 27 0f 00 00 00 02 02 14 00 00 01 f0 00 00 00 19 1d 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 0) < 240 && l[4] < 240) goto L_02D5AE (else fallthrough; alternate target L_02D506)
L_02D506:
  00F2: 5b 00 70 00 00 00 16 00 00 00 02 02 14 00 00 01 64 00 00 00 19 00
        ; IF_EXPR  ; if !(l[4] < 100) goto L_02D576 (else fallthrough; alternate target L_02D51C)
L_02D51C:
  0108: 5b 00 4e 00 00 00 3c 00 00 00 01 21 08 00 00 02 fe 13 00 00 01 36 00 00 00 0e 06 00 00 00 02 00 00 00 01 17 01 00 00 02 ff 13 00 00 01 36 00 00 00 0d 06 00 00 00 02 00 00 00 1c 00
        ; IF_EXPR  ; if !(script_2081(l[0], 54) != GetProperty(l[1], 54)) goto L_02D56A (else fallthrough; alternate target L_02D558)
L_02D558:
  0144: a1 00 0c 00 00 00 01 01 00 00 00 00        RETURN_EXPR    ; return expr: 1
  0150: 68 00 12 00 00 00                          JMP            ; goto L_02D576
L_02D56A:
  0156: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_02D576:
  0162: 5b 00 38 00 00 00 2c 00 00 00 02 00 14 00 00 27 09 00 00 00 02 01 14 00 00 1d 27 0f 00 00 00 02 00 14 00 00 02 01 14 00 00 1c 1d 00
        ; IF_EXPR  ; if !(l[2] && l[3] && l[2] != l[3]) goto L_02D5AE (else fallthrough; alternate target L_02D5A2)
L_02D5A2:
  018E: a1 00 0c 00 00 00 01 01 00 00 00 00        RETURN_EXPR    ; return expr: 1
L_02D5AE:
  019A: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
