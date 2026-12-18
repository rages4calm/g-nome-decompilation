; G-NOME script resource #872 (script ordinal 187)
; script-image virtual address (relative): 0x0000DCD6  size: 0x2A2 (674 bytes)
; file offset: 0x0002738B   chunk: 0   fileIndex: 0
; instructions: 26  tables: 0  covered: 674/674

  0000: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 02 ff 13 00 00 02 00 14 00 00 01 05 00 00 00 0d 04 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(l[1], l[2], 5)
  002A: 5b 00 76 02 00 00 16 00 00 00 02 01 14 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(l[3] != 0) goto L_00DF76 (else fallthrough; alternate target L_00DD16)
L_00DD16:
  0040: af 00 2a 00 00 00 01 c1 00 00 00 02 ff 13 00 00 01 00 00 00 00 02 00 14 00 00 01 05 00 00 00 0d 04 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[1], 0, l[2], 5)
  006A: af 00 2a 00 00 00 04 02 14 00 00 01 52 00 00 00 02 ff 13 00 00 02 00 14 00 00 01 03 00 00 00 0d 05 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(l[1], l[2], 3)
  0094: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 02 ff 13 00 00 02 00 14 00 00 01 07 00 00 00 0d 06 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(l[1], l[2], 7)
  00BE: af 00 26 00 00 00 04 04 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 87 00 00 00 0d 07 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[6] = GetProperty(l[0], 135)
  00E4: af 00 12 00 00 00 04 05 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = 0
  00F6: af 00 2a 00 00 00 04 08 14 00 00 01 52 00 00 00 02 ff 13 00 00 02 00 14 00 00 01 06 00 00 00 0d 0b 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[10] = ARRAY_GET(l[1], l[2], 6)
  0120: 5b 00 6e 00 00 00 10 00 00 00 02 04 14 00 00 00
        ; IF_EXPR  ; if !(l[6]) goto L_00DE64 (else fallthrough; alternate target L_00DE06)
L_00DE06:
  0130: af 00 32 00 00 00 04 05 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 62 00 00 00 0d 0b 00 00 00 02 00 00 00 01 64 00 00 00 14 02 04 14 00 00 15 08 00 00
        ; EVAL_EXPR  ; eval: l[7] = GetProperty(l[0], 98) * 100 / l[6]
  0162: af 00 26 00 00 00 04 07 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 62 00 00 00 0d 0b 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[9] = GetProperty(l[0], 98)
  0188: 68 00 2a 00 00 00                          JMP            ; goto L_00DE88
L_00DE64:
  018E: af 00 12 00 00 00 04 05 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = 0
  01A0: af 00 12 00 00 00 04 07 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[9] = 0
L_00DE88:
  01B2: 5b 00 1e 00 00 00 16 00 00 00 02 05 14 00 00 02 08 14 00 00 17 00
        ; IF_EXPR  ; if !(l[7] == l[10]) goto L_00DEA6 (else fallthrough; alternate target L_00DE9E)
L_00DE9E:
  01C8: a2 00                                      RETURN         ; halt / return
  01CA: 68 00 d0 00 00 00                          JMP            ; goto L_00DF70
L_00DEA6:
  01D0: 5b 00 2a 00 00 00 16 00 00 00 02 08 14 00 00 02 04 14 00 00 1b 00
        ; IF_EXPR  ; if !(l[10] > l[6]) goto L_00DED0 (else fallthrough; alternate target L_00DEBC)
L_00DEBC:
  01E6: af 00 14 00 00 00 04 08 14 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: l[10] = -1
L_00DED0:
  01FA: af 00 2a 00 00 00 01 c1 00 00 00 02 ff 13 00 00 02 05 14 00 00 02 00 14 00 00 01 06 00 00 00 0d 0b 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[1], l[7], l[2], 6)
  0224: af 00 2a 00 00 00 04 06 14 00 00 02 03 14 00 00 02 03 14 00 00 02 05 14 00 00 14 01 64 00 00 00 15 13 01 01 00 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[8] = l[5] - l[5] * l[7] / 100 - 1
  024E: 5b 00 28 00 00 00 16 00 00 00 02 06 14 00 00 01 00 00 00 00 19 00
        ; IF_EXPR  ; if !(l[8] < 0) goto L_00DF4C (else fallthrough; alternate target L_00DF3A)
L_00DF3A:
  0264: af 00 12 00 00 00 04 06 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[8] = 0
L_00DF4C:
  0276: af 00 24 00 00 00 01 ce 00 00 00 02 02 14 00 00 01 12 00 00 00 02 06 14 00 00 0d 0b 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[4], 18, l[8])
L_00DF70:
  029A: 68 00 08 00 00 00                          JMP            ; goto L_00DF78
L_00DF76:
  02A0: 02 00                                      NOP            ; nop();
