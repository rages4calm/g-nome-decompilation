; G-NOME script resource #579 (script ordinal 168)
; script-image virtual address (relative): 0x0000BD24  size: 0x186 (390 bytes)
; file offset: 0x000253D9   chunk: 0   fileIndex: 0
; instructions: 14  tables: 0  covered: 390/390

  0000: 5b 00 d6 00 00 00 16 00 00 00 02 00 14 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(l[2] == 0) goto L_00BDFA (else fallthrough; alternate target L_00BD3A)
L_00BD3A:
  0016: 5b 00 8c 00 00 00 16 00 00 00 02 00 14 00 00 02 ef 04 00 00 1c 00
        ; IF_EXPR  ; if !(l[2] != g[1263]) goto L_00BDC6 (else fallthrough; alternate target L_00BD50)
L_00BD50:
  002C: af 00 20 00 00 00 01 ce 00 00 00 01 3b 02 00 00 01 08 00 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(571, 8)
  004C: af 00 20 00 00 00 01 af 01 00 00 01 3b 02 00 00 01 01 00 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: MakeSpriteExtern(571, 1)
  006C: af 00 24 00 00 00 01 ce 00 00 00 01 3b 02 00 00 01 12 00 00 00 02 00 14 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(571, 18, l[2])
  0090: af 00 12 00 00 00 04 ef 04 00 00 02 00 14 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1263] = l[2]
L_00BDC6:
  00A2: af 00 2e 00 00 00 01 ce 00 00 00 01 3b 02 00 00 01 0c 00 00 00 02 fe 13 00 00 02 ff 13 00 00 01 00 00 00 00 0d 03 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(571, 12, l[0], l[1], 0)
  00D0: 68 00 b6 00 00 00                          JMP            ; goto L_00BEAA
L_00BDFA:
  00D6: 5b 00 36 00 00 00 16 00 00 00 02 00 14 00 00 02 ef 04 00 00 1c 00
        ; IF_EXPR  ; if !(l[2] != g[1263]) goto L_00BE30 (else fallthrough; alternate target L_00BE10)
L_00BE10:
  00EC: af 00 20 00 00 00 01 af 01 00 00 01 3b 02 00 00 01 00 00 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: MakeSpriteExtern(571, 0)
L_00BE30:
  010C: af 00 2e 00 00 00 01 ce 00 00 00 01 3b 02 00 00 01 0c 00 00 00 02 fe 13 00 00 02 ff 13 00 00 01 00 00 00 00 0d 03 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(571, 12, l[0], l[1], 0)
  013A: 5b 00 4c 00 00 00 16 00 00 00 02 00 14 00 00 02 ef 04 00 00 1c 00
        ; IF_EXPR  ; if !(l[2] != g[1263]) goto L_00BEAA (else fallthrough; alternate target L_00BE74)
L_00BE74:
  0150: af 00 24 00 00 00 01 ce 00 00 00 01 3b 02 00 00 01 12 00 00 00 02 00 14 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(571, 18, l[2])
  0174: af 00 12 00 00 00 04 ef 04 00 00 02 00 14 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1263] = l[2]
