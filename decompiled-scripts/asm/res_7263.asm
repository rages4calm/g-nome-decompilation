; G-NOME script resource #7263 (script ordinal 1527)
; script-image virtual address (relative): 0x0009B8F4  size: 0x106 (262 bytes)
; file offset: 0x000B4FA9   chunk: 6   fileIndex: 0
; instructions: 10  tables: 0  covered: 262/262

  0000: 5b 00 06 01 00 00 10 00 00 00 02 77 08 00 00 00
        ; IF_EXPR  ; if !(g[2167]) goto L_09B9FA (else fallthrough; alternate target L_09B904)
L_09B904:
  0010: 6d 00 0c 00 00 00 00 00                    CLEAR_CALLBACKS ; CLEAR_CALLBACKS(id=12, mode=0);
  0018: af 00 20 00 00 00 01 ce 00 00 00 01 83 1c 00 00 01 08 00 00 00 0d 00 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7299, 8)
  0038: af 00 20 00 00 00 01 ce 00 00 00 01 d8 1c 00 00 01 08 00 00 00 0d 00 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7384, 8)
  0058: af 00 20 00 00 00 01 ce 00 00 00 01 da 1c 00 00 01 08 00 00 00 0d 00 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7386, 8)
  0078: af 00 20 00 00 00 01 ce 00 00 00 01 dc 1c 00 00 01 08 00 00 00 0d 00 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7388, 8)
  0098: af 00 20 00 00 00 01 ce 00 00 00 01 de 1c 00 00 01 08 00 00 00 0d 00 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7390, 8)
  00B8: af 00 20 00 00 00 01 ce 00 00 00 01 e0 1c 00 00 01 08 00 00 00 0d 00 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7392, 8)
  00D8: af 00 20 00 00 00 01 ce 00 00 00 02 75 08 00 00 01 08 00 00 00 0d 00 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2165], 8)
  00F8: b9 00 e2 1c 00 00 eb 1c 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=7394, queue=7403, mode=0);
