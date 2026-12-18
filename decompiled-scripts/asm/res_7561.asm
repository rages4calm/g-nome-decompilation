; G-NOME script resource #7561 (script ordinal 1613)
; script-image virtual address (relative): 0x000A5610  size: 0x202 (514 bytes)
; file offset: 0x000BECC5   chunk: 6   fileIndex: 0
; instructions: 18  tables: 0  covered: 514/514

  0000: 5b 00 02 02 00 00 16 00 00 00 02 8d 08 00 00 01 08 00 00 00 1b 00
        ; IF_EXPR  ; if !(g[2189] > 8) goto L_0A5812 (else fallthrough; alternate target L_0A5626)
L_0A5626:
  0016: 5b 00 5a 00 00 00 1e 00 00 00 01 e1 00 00 00 01 94 1d 00 00 0d 03 00 00 00 01 00 00 00 00
        ; IF_EXPR  ; if !(SPRITE_IS_VISIBLE(7572)) goto L_0A5680 (else fallthrough; alternate target L_0A5644)
L_0A5644:
  0034: 5b 00 36 00 00 00 16 00 00 00 02 86 08 00 00 01 00 00 00 00 18 00
        ; IF_EXPR  ; if !(g[2182] <= 0) goto L_0A567A (else fallthrough; alternate target L_0A565A)
L_0A565A:
  004A: af 00 20 00 00 00 01 ce 00 00 00 01 94 1d 00 00 01 08 00 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7572, 8)
L_0A567A:
  006A: 68 00 40 00 00 00                          JMP            ; goto L_0A56BA
L_0A5680:
  0070: 5b 00 3a 00 00 00 16 00 00 00 02 86 08 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(g[2182] > 0) goto L_0A56BA (else fallthrough; alternate target L_0A5696)
L_0A5696:
  0086: af 00 24 00 00 00 01 ce 00 00 00 01 94 1d 00 00 01 12 00 00 00 01 00 00 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7572, 18, 0)
L_0A56BA:
  00AA: 5b 00 60 00 00 00 1e 00 00 00 01 e1 00 00 00 01 96 1d 00 00 0d 03 00 00 00 01 00 00 00 00
        ; IF_EXPR  ; if !(SPRITE_IS_VISIBLE(7574)) goto L_0A571A (else fallthrough; alternate target L_0A56D8)
L_0A56D8:
  00C8: 5b 00 3c 00 00 00 1c 00 00 00 02 86 08 00 00 01 08 00 00 00 12 02 8d 08 00 00 1a 00
        ; IF_EXPR  ; if !(g[2182] + 8 >= g[2189]) goto L_0A5714 (else fallthrough; alternate target L_0A56F4)
L_0A56F4:
  00E4: af 00 20 00 00 00 01 ce 00 00 00 01 96 1d 00 00 01 08 00 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7574, 8)
L_0A5714:
  0104: 68 00 46 00 00 00                          JMP            ; goto L_0A575A
L_0A571A:
  010A: 5b 00 40 00 00 00 1c 00 00 00 02 86 08 00 00 01 08 00 00 00 12 02 8d 08 00 00 19 00
        ; IF_EXPR  ; if !(g[2182] + 8 < g[2189]) goto L_0A575A (else fallthrough; alternate target L_0A5736)
L_0A5736:
  0126: af 00 24 00 00 00 01 ce 00 00 00 01 96 1d 00 00 01 12 00 00 00 01 00 00 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7574, 18, 0)
L_0A575A:
  014A: af 00 2c 00 00 00 04 00 14 00 00 01 15 00 00 00 0f 01 a9 00 00 00 0f 13 02 86 08 00 00 14 02 8d 08 00 00 01 08 00 00 00 13 15 08 00
        ; EVAL_EXPR  ; eval: l[2] = (-21 - -169) * g[2182] / (g[2189] - 8)
  0176: af 00 1a 00 00 00 04 fe 13 00 00 02 00 14 00 00 01 a9 00 00 00 0f 12 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = l[2] + -169
  0190: af 00 2e 00 00 00 01 ce 00 00 00 01 98 1d 00 00 01 0c 00 00 00 01 09 00 00 00 02 fe 13 00 00 01 00 00 00 00 0d 03 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7576, 12, 9, l[0], 0)
  01BE: af 00 20 00 00 00 01 ce 00 00 00 01 98 1d 00 00 01 08 00 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7576, 8)
  01DE: af 00 24 00 00 00 01 ce 00 00 00 01 98 1d 00 00 01 12 00 00 00 01 00 00 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7576, 18, 0)
