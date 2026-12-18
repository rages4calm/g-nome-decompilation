; G-NOME script resource #575 (script ordinal 164)
; script-image virtual address (relative): 0x0000B9F6  size: 0x16E (366 bytes)
; file offset: 0x000250AB   chunk: 0   fileIndex: 0
; instructions: 19  tables: 0  covered: 366/366

  0000: 5b 00 6e 01 00 00 16 00 00 00 02 1b 07 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(g[1819] == 0) goto L_00BB64 (else fallthrough; alternate target L_00BA0C)
L_00BA0C:
  0016: 5b 00 ce 00 00 00 10 00 00 00 02 ce 03 00 00 00
        ; IF_EXPR  ; if !(g[974]) goto L_00BADA (else fallthrough; alternate target L_00BA1C)
L_00BA1C:
  0026: af 00 2c 00 00 00 04 ff 13 00 00 01 3d 01 00 00 02 fe 13 00 00 02 ce 03 00 00 0d 02 00 00 00 02 00 00 00 01 08 00 00 00 15 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = ObjectDistance(l[0], g[974]) / 8
  0052: c2 00 3a 02 00 00 ff 13 00 00 95 80 00 00 00 01 01 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=570, value=l[1], fmt="%im" /* STR 0x8095 = key4+0x95 */, formatted=1);
  0064: b9 00 32 02 00 00 35 02 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=562, queue=565, mode=0);
  0072: 5b 00 6c 00 00 00 10 00 00 00 02 d6 03 00 00 00
        ; IF_EXPR  ; if !(g[982]) goto L_00BAD4 (else fallthrough; alternate target L_00BA78)
L_00BA78:
  0082: 5b 00 4e 00 00 00 16 00 00 00 02 ed 04 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(g[1261] == 0) goto L_00BAC6 (else fallthrough; alternate target L_00BA8E)
L_00BA8E:
  0098: af 00 20 00 00 00 01 d5 04 00 00 02 ce 03 00 00 01 01 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1237(g[974], 1)
  00B8: af 00 12 00 00 00 04 ed 04 00 00 01 14 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1261] = 20
  00CA: 68 00 14 00 00 00                          JMP            ; goto L_00BAD4
L_00BAC6:
  00D0: af 00 0e 00 00 00 04 ed 04 00 00 25 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[1261]))--
L_00BAD4:
  00DE: 68 00 76 00 00 00                          JMP            ; goto L_00BB4A
L_00BADA:
  00E4: 5b 00 62 00 00 00 10 00 00 00 02 cf 03 00 00 00
        ; IF_EXPR  ; if !(g[975]) goto L_00BB3C (else fallthrough; alternate target L_00BAEA)
L_00BAEA:
  00F4: af 00 2c 00 00 00 04 ff 13 00 00 01 3d 01 00 00 02 fe 13 00 00 02 cf 03 00 00 0d 02 00 00 00 02 00 00 00 01 08 00 00 00 15 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = ObjectDistance(l[0], g[975]) / 8
  0120: c2 00 38 02 00 00 ff 13 00 00 95 80 00 00 00 01 01 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=568, value=l[1], fmt="%im" /* STR 0x8095 = key4+0x95 */, formatted=1);
  0132: b9 00 32 02 00 00 34 02 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=562, queue=564, mode=0);
  0140: 68 00 14 00 00 00                          JMP            ; goto L_00BB4A
L_00BB3C:
  0146: b9 00 32 02 00 00 33 02 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=562, queue=563, mode=0);
L_00BB4A:
  0154: af 00 1a 00 00 00 01 42 02 00 00 02 fe 13 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_578(l[0])
