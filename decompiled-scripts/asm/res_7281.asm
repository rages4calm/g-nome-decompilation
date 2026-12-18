; G-NOME script resource #7281 (script ordinal 1545)
; script-image virtual address (relative): 0x0009DA18  size: 0x162 (354 bytes)
; file offset: 0x000B70CD   chunk: 6   fileIndex: 0
; instructions: 14  tables: 0  covered: 354/354

  0000: 6d 00 0e 00 00 00 00 00                    CLEAR_CALLBACKS ; CLEAR_CALLBACKS(id=14, mode=0);
  0008: 5b 00 24 00 00 00 16 00 00 00 02 62 08 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(g[2146] != 0) goto L_09DA44 (else fallthrough; alternate target L_09DA36)
L_09DA36:
  001E: b9 00 62 08 00 00 85 1c 00 00 00 01 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=g[2146], queue=7301, mode=0);
L_09DA44:
  002C: 5b 00 36 00 00 00 16 00 00 00 02 4b 08 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(g[2123] != 0) goto L_09DA7A (else fallthrough; alternate target L_09DA5A)
L_09DA5A:
  0042: af 00 20 00 00 00 01 ce 00 00 00 02 4b 08 00 00 01 08 00 00 00 0d 00 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2123], 8)
L_09DA7A:
  0062: 5b 00 36 00 00 00 16 00 00 00 02 4c 08 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(g[2124] != 0) goto L_09DAB0 (else fallthrough; alternate target L_09DA90)
L_09DA90:
  0078: af 00 20 00 00 00 01 ce 00 00 00 02 4c 08 00 00 01 08 00 00 00 0d 00 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2124], 8)
L_09DAB0:
  0098: 5b 00 36 00 00 00 16 00 00 00 02 75 08 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(g[2165] != 0) goto L_09DAE6 (else fallthrough; alternate target L_09DAC6)
L_09DAC6:
  00AE: af 00 20 00 00 00 01 ce 00 00 00 02 75 08 00 00 01 08 00 00 00 0d 00 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2165], 8)
L_09DAE6:
  00CE: af 00 24 00 00 00 01 ce 00 00 00 01 a1 1c 00 00 01 12 00 00 00 01 00 00 00 00 0d 00 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7329, 18, 0)
  00F2: af 00 20 00 00 00 01 ce 00 00 00 01 83 1c 00 00 01 08 00 00 00 0d 00 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7299, 8)
  0112: af 00 12 00 00 00 04 62 08 00 00 01 d5 1c 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2146] = 7381
  0124: af 00 30 00 00 00 01 ce 00 00 00 02 62 08 00 00 01 0c 00 00 00 01 00 00 00 00 01 50 00 00 00 0f 01 00 00 00 00 0d 00 00 00 00 05 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2146], 12, 0, -80, 0)
  0154: b9 00 d5 1c 00 00 d7 1c 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=7381, queue=7383, mode=0);
