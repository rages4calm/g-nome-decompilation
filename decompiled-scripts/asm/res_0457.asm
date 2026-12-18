; G-NOME script resource #457 (script ordinal 154)
; script-image virtual address (relative): 0x0000A1BE  size: 0x186 (390 bytes)
; file offset: 0x00023873   chunk: 0   fileIndex: 0
; instructions: 14  tables: 0  covered: 390/390

  0000: 5b 00 d6 00 00 00 16 00 00 00 02 00 14 00 00 01 04 00 00 00 19 00
        ; IF_EXPR  ; if !(l[2] < 4) goto L_00A294 (else fallthrough; alternate target L_00A1D4)
L_00A1D4:
  0016: 5b 00 8c 00 00 00 16 00 00 00 02 00 14 00 00 02 dc 04 00 00 1c 00
        ; IF_EXPR  ; if !(l[2] != g[1244]) goto L_00A260 (else fallthrough; alternate target L_00A1EA)
L_00A1EA:
  002C: af 00 20 00 00 00 01 ce 00 00 00 01 bc 01 00 00 01 08 00 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(444, 8)
  004C: af 00 20 00 00 00 01 af 01 00 00 01 bc 01 00 00 01 01 00 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: MakeSpriteExtern(444, 1)
  006C: af 00 24 00 00 00 01 ce 00 00 00 01 bc 01 00 00 01 12 00 00 00 02 00 14 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(444, 18, l[2])
  0090: af 00 12 00 00 00 04 dc 04 00 00 02 00 14 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1244] = l[2]
L_00A260:
  00A2: af 00 2e 00 00 00 01 ce 00 00 00 01 bc 01 00 00 01 0c 00 00 00 02 fe 13 00 00 02 ff 13 00 00 01 00 00 00 00 0d 03 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(444, 12, l[0], l[1], 0)
  00D0: 68 00 b6 00 00 00                          JMP            ; goto L_00A344
L_00A294:
  00D6: 5b 00 36 00 00 00 16 00 00 00 02 00 14 00 00 02 dc 04 00 00 1c 00
        ; IF_EXPR  ; if !(l[2] != g[1244]) goto L_00A2CA (else fallthrough; alternate target L_00A2AA)
L_00A2AA:
  00EC: af 00 20 00 00 00 01 af 01 00 00 01 bc 01 00 00 01 00 00 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: MakeSpriteExtern(444, 0)
L_00A2CA:
  010C: af 00 2e 00 00 00 01 ce 00 00 00 01 bc 01 00 00 01 0c 00 00 00 02 fe 13 00 00 02 ff 13 00 00 01 00 00 00 00 0d 03 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(444, 12, l[0], l[1], 0)
  013A: 5b 00 4c 00 00 00 16 00 00 00 02 00 14 00 00 02 dc 04 00 00 1c 00
        ; IF_EXPR  ; if !(l[2] != g[1244]) goto L_00A344 (else fallthrough; alternate target L_00A30E)
L_00A30E:
  0150: af 00 24 00 00 00 01 ce 00 00 00 01 bc 01 00 00 01 12 00 00 00 02 00 14 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(444, 18, l[2])
  0174: af 00 12 00 00 00 04 dc 04 00 00 02 00 14 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1244] = l[2]
