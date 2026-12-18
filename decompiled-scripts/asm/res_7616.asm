; G-NOME script resource #7616 (script ordinal 1629)
; script-image virtual address (relative): 0x000A77FA  size: 0x202 (514 bytes)
; file offset: 0x000C0EAF   chunk: 6   fileIndex: 0
; instructions: 18  tables: 0  covered: 514/514

  0000: 5b 00 5a 00 00 00 1e 00 00 00 01 e1 00 00 00 01 cd 1d 00 00 0d 03 00 00 00 01 00 00 00 00
        ; IF_EXPR  ; if !(SPRITE_IS_VISIBLE(7629)) goto L_0A7854 (else fallthrough; alternate target L_0A7818)
L_0A7818:
  001E: 5b 00 36 00 00 00 16 00 00 00 02 8f 08 00 00 01 00 00 00 00 18 00
        ; IF_EXPR  ; if !(g[2191] <= 0) goto L_0A784E (else fallthrough; alternate target L_0A782E)
L_0A782E:
  0034: af 00 20 00 00 00 01 ce 00 00 00 01 cd 1d 00 00 01 08 00 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7629, 8)
L_0A784E:
  0054: 68 00 40 00 00 00                          JMP            ; goto L_0A788E
L_0A7854:
  005A: 5b 00 3a 00 00 00 16 00 00 00 02 8f 08 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(g[2191] > 0) goto L_0A788E (else fallthrough; alternate target L_0A786A)
L_0A786A:
  0070: af 00 24 00 00 00 01 ce 00 00 00 01 cd 1d 00 00 01 12 00 00 00 01 00 00 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7629, 18, 0)
L_0A788E:
  0094: 5b 00 60 00 00 00 1e 00 00 00 01 e1 00 00 00 01 cf 1d 00 00 0d 03 00 00 00 01 00 00 00 00
        ; IF_EXPR  ; if !(SPRITE_IS_VISIBLE(7631)) goto L_0A78EE (else fallthrough; alternate target L_0A78AC)
L_0A78AC:
  00B2: 5b 00 3c 00 00 00 1c 00 00 00 02 8f 08 00 00 01 08 00 00 00 12 02 94 08 00 00 1a 00
        ; IF_EXPR  ; if !(g[2191] + 8 >= g[2196]) goto L_0A78E8 (else fallthrough; alternate target L_0A78C8)
L_0A78C8:
  00CE: af 00 20 00 00 00 01 ce 00 00 00 01 cf 1d 00 00 01 08 00 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7631, 8)
L_0A78E8:
  00EE: 68 00 46 00 00 00                          JMP            ; goto L_0A792E
L_0A78EE:
  00F4: 5b 00 40 00 00 00 1c 00 00 00 02 8f 08 00 00 01 08 00 00 00 12 02 94 08 00 00 19 00
        ; IF_EXPR  ; if !(g[2191] + 8 < g[2196]) goto L_0A792E (else fallthrough; alternate target L_0A790A)
L_0A790A:
  0110: af 00 24 00 00 00 01 ce 00 00 00 01 cf 1d 00 00 01 12 00 00 00 01 00 00 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7631, 18, 0)
L_0A792E:
  0134: 5b 00 ce 00 00 00 16 00 00 00 02 94 08 00 00 01 08 00 00 00 1b 00
        ; IF_EXPR  ; if !(g[2196] > 8) goto L_0A79FC (else fallthrough; alternate target L_0A7944)
L_0A7944:
  014A: af 00 2c 00 00 00 04 00 14 00 00 01 24 00 00 00 01 70 00 00 00 0f 13 02 8f 08 00 00 14 02 94 08 00 00 01 08 00 00 00 13 15 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = (36 - -112) * g[2191] / (g[2196] - 8)
  0176: af 00 1a 00 00 00 04 fe 13 00 00 02 00 14 00 00 01 70 00 00 00 0f 12 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = l[2] + -112
  0190: af 00 2e 00 00 00 01 ce 00 00 00 01 d1 1d 00 00 01 0c 00 00 00 01 a0 00 00 00 02 fe 13 00 00 01 00 00 00 00 0d 03 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7633, 12, 160, l[0], 0)
  01BE: af 00 20 00 00 00 01 ce 00 00 00 01 d1 1d 00 00 01 08 00 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7633, 8)
  01DE: af 00 24 00 00 00 01 ce 00 00 00 01 d1 1d 00 00 01 12 00 00 00 01 00 00 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7633, 18, 0)
