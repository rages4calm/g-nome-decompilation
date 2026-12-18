; G-NOME script resource #6296 (script ordinal 1450)
; script-image virtual address (relative): 0x00082DCC  size: 0x244 (580 bytes)
; file offset: 0x0009C481   chunk: 5   fileIndex: 0
; instructions: 21  tables: 0  covered: 580/580

  0000: 5b 00 58 00 00 00 10 00 00 00 02 2e 08 00 00 00
        ; IF_EXPR  ; if !(g[2094]) goto L_082E24 (else fallthrough; alternate target L_082DDC)
L_082DDC:
  0010: af 00 12 00 00 00 04 2e 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2094] = 0
  0022: 2c 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; CALL_21160  ; CALL_21160(0, 0);
  0038: af 00 20 00 00 00 01 ce 00 00 00 01 a1 18 00 00 01 08 00 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6305, 8)
L_082E24:
  0058: 5b 00 5a 00 00 00 1e 00 00 00 01 e1 00 00 00 01 a3 18 00 00 0d 03 00 00 00 01 00 00 00 00
        ; IF_EXPR  ; if !(SPRITE_IS_VISIBLE(6307)) goto L_082E7E (else fallthrough; alternate target L_082E42)
L_082E42:
  0076: 5b 00 36 00 00 00 16 00 00 00 02 29 08 00 00 01 00 00 00 00 18 00
        ; IF_EXPR  ; if !(g[2089] <= 0) goto L_082E78 (else fallthrough; alternate target L_082E58)
L_082E58:
  008C: af 00 20 00 00 00 01 ce 00 00 00 01 a3 18 00 00 01 08 00 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6307, 8)
L_082E78:
  00AC: 68 00 40 00 00 00                          JMP            ; goto L_082EB8
L_082E7E:
  00B2: 5b 00 3a 00 00 00 16 00 00 00 02 29 08 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(g[2089] > 0) goto L_082EB8 (else fallthrough; alternate target L_082E94)
L_082E94:
  00C8: af 00 24 00 00 00 01 ce 00 00 00 01 a3 18 00 00 01 12 00 00 00 01 00 00 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6307, 18, 0)
L_082EB8:
  00EC: 5b 00 60 00 00 00 1e 00 00 00 01 e1 00 00 00 01 a5 18 00 00 0d 03 00 00 00 01 00 00 00 00
        ; IF_EXPR  ; if !(SPRITE_IS_VISIBLE(6309)) goto L_082F18 (else fallthrough; alternate target L_082ED6)
L_082ED6:
  010A: 5b 00 3c 00 00 00 1c 00 00 00 02 29 08 00 00 01 08 00 00 00 12 01 14 00 00 00 1a 00
        ; IF_EXPR  ; if !(g[2089] + 8 >= 20) goto L_082F12 (else fallthrough; alternate target L_082EF2)
L_082EF2:
  0126: af 00 20 00 00 00 01 ce 00 00 00 01 a5 18 00 00 01 08 00 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6309, 8)
L_082F12:
  0146: 68 00 46 00 00 00                          JMP            ; goto L_082F58
L_082F18:
  014C: 5b 00 40 00 00 00 1c 00 00 00 02 29 08 00 00 01 08 00 00 00 12 01 14 00 00 00 19 00
        ; IF_EXPR  ; if !(g[2089] + 8 < 20) goto L_082F58 (else fallthrough; alternate target L_082F34)
L_082F34:
  0168: af 00 24 00 00 00 01 ce 00 00 00 01 a5 18 00 00 01 12 00 00 00 01 00 00 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6309, 18, 0)
L_082F58:
  018C: af 00 2c 00 00 00 04 00 14 00 00 01 31 00 00 00 01 62 00 00 00 0f 13 02 29 08 00 00 14 01 14 00 00 00 01 08 00 00 00 13 15 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = (49 - -98) * g[2089] / (20 - 8)
  01B8: af 00 1a 00 00 00 04 fe 13 00 00 02 00 14 00 00 01 62 00 00 00 0f 12 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = l[2] + -98
  01D2: af 00 2e 00 00 00 01 ce 00 00 00 01 a7 18 00 00 01 0c 00 00 00 01 82 00 00 00 02 fe 13 00 00 01 00 00 00 00 0d 03 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6311, 12, 130, l[0], 0)
  0200: af 00 20 00 00 00 01 ce 00 00 00 01 a7 18 00 00 01 08 00 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6311, 8)
  0220: af 00 24 00 00 00 01 ce 00 00 00 01 a7 18 00 00 01 12 00 00 00 01 00 00 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6311, 18, 0)
