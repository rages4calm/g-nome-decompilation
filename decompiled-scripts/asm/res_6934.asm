; G-NOME script resource #6934 (script ordinal 1502)
; script-image virtual address (relative): 0x00097B02  size: 0x20C (524 bytes)
; file offset: 0x000B11B7   chunk: 6   fileIndex: 0
; instructions: 21  tables: 0  covered: 524/524

  0000: af 00 30 00 00 00 01 ce 00 00 00 01 1b 1b 00 00 01 0c 00 00 00 01 00 00 00 00 01 2d 00 00 00 0f 01 00 00 00 00 0d 00 00 00 00 05 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6939, 12, 0, -45, 0)
  0030: af 00 24 00 00 00 01 ce 00 00 00 01 1b 1b 00 00 01 12 00 00 00 01 00 00 00 00 0d 00 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6939, 18, 0)
  0054: af 00 30 00 00 00 01 ce 00 00 00 01 ae 17 00 00 01 0c 00 00 00 01 32 00 00 00 0f 01 33 00 00 00 0f 01 00 00 00 00 0d 00 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6062, 12, -50, -51, 0)
  0084: af 00 30 00 00 00 01 ce 00 00 00 01 d0 17 00 00 01 0c 00 00 00 01 32 00 00 00 0f 01 0d 00 00 00 0f 01 00 00 00 00 0d 00 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6096, 12, -50, -13, 0)
  00B4: af 00 30 00 00 00 01 ce 00 00 00 01 f2 17 00 00 01 0c 00 00 00 01 32 00 00 00 0f 01 1a 00 00 00 01 00 00 00 00 0d 00 00 00 00 05 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6130, 12, -50, 26, 0)
  00E4: 5b 00 46 00 00 00 16 00 00 00 02 42 08 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(g[2114] == 0) goto L_097C2C (else fallthrough; alternate target L_097BFC)
L_097BFC:
  00FA: b9 00 ae 17 00 00 cf 17 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=6062, queue=6095, mode=0);
  0108: b9 00 d0 17 00 00 ef 17 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=6096, queue=6127, mode=0);
  0116: b9 00 f2 17 00 00 11 18 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=6130, queue=6161, mode=0);
  0124: 68 00 76 00 00 00                          JMP            ; goto L_097C9C
L_097C2C:
  012A: 5b 00 46 00 00 00 16 00 00 00 02 42 08 00 00 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(g[2114] == 1) goto L_097C72 (else fallthrough; alternate target L_097C42)
L_097C42:
  0140: b9 00 ae 17 00 00 cd 17 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=6062, queue=6093, mode=0);
  014E: b9 00 d0 17 00 00 f1 17 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=6096, queue=6129, mode=0);
  015C: b9 00 f2 17 00 00 11 18 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=6130, queue=6161, mode=0);
  016A: 68 00 30 00 00 00                          JMP            ; goto L_097C9C
L_097C72:
  0170: b9 00 ae 17 00 00 cd 17 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=6062, queue=6093, mode=0);
  017E: b9 00 d0 17 00 00 ef 17 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=6096, queue=6127, mode=0);
  018C: b9 00 f2 17 00 00 13 18 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=6130, queue=6163, mode=0);
L_097C9C:
  019A: 10 00 00 00 00 00 18 1b 00 00 00 00 00 00 bd ff ff ff be ff ff ff 3b 00 00 00 e1 ff ff ff 00 00 00 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(0, 6936, 0, array=[0xffffffbd, 0xffffffbe, 59, 0xffffffe1]);
  01C0: 10 00 00 00 00 00 19 1b 00 00 00 00 00 00 bd ff ff ff e4 ff ff ff 3b 00 00 00 0c 00 00 00 00 00 00 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(0, 6937, 0, array=[0xffffffbd, 0xffffffe4, 59, 12]);
  01E6: 10 00 00 00 00 00 1a 1b 00 00 00 00 00 00 bd ff ff ff 0f 00 00 00 3b 00 00 00 2e 00 00 00 00 00 00 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(0, 6938, 0, array=[0xffffffbd, 15, 59, 46]);
