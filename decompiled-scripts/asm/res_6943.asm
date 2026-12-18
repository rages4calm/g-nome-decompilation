; G-NOME script resource #6943 (script ordinal 1508)
; script-image virtual address (relative): 0x00097F42  size: 0x216 (534 bytes)
; file offset: 0x000B15F7   chunk: 6   fileIndex: 0
; instructions: 21  tables: 0  covered: 534/534

  0000: af 00 24 00 00 00 01 ce 00 00 00 01 25 1b 00 00 01 12 00 00 00 01 00 00 00 00 0d 00 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6949, 18, 0)
  0024: af 00 30 00 00 00 01 ce 00 00 00 01 ae 17 00 00 01 0c 00 00 00 01 4a 00 00 00 0f 01 41 00 00 00 0f 01 00 00 00 00 0d 00 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6062, 12, -74, -65, 0)
  0054: af 00 30 00 00 00 01 ce 00 00 00 01 d0 17 00 00 01 0c 00 00 00 01 0f 00 00 00 01 41 00 00 00 0f 01 00 00 00 00 0d 00 00 00 00 05 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6096, 12, 15, -65, 0)
  0084: af 00 30 00 00 00 01 ce 00 00 00 01 f2 17 00 00 01 0c 00 00 00 01 4a 00 00 00 0f 01 2a 00 00 00 01 00 00 00 00 0d 00 00 00 00 05 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6130, 12, -74, 42, 0)
  00B4: af 00 2e 00 00 00 01 ce 00 00 00 01 14 18 00 00 01 0c 00 00 00 01 0f 00 00 00 01 2a 00 00 00 01 00 00 00 00 0d 00 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6164, 12, 15, 42, 0)
  00E2: 5b 00 32 00 00 00 10 00 00 00 02 43 08 00 00 00
        ; IF_EXPR  ; if !(g[2115]) goto L_098056 (else fallthrough; alternate target L_098034)
L_098034:
  00F2: b9 00 ae 17 00 00 cd 17 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=6062, queue=6093, mode=0);
  0100: b9 00 d0 17 00 00 f1 17 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=6096, queue=6129, mode=0);
  010E: 68 00 22 00 00 00                          JMP            ; goto L_098072
L_098056:
  0114: b9 00 ae 17 00 00 cf 17 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=6062, queue=6095, mode=0);
  0122: b9 00 d0 17 00 00 ef 17 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=6096, queue=6127, mode=0);
L_098072:
  0130: 5b 00 32 00 00 00 10 00 00 00 02 44 08 00 00 00
        ; IF_EXPR  ; if !(g[2116]) goto L_0980A4 (else fallthrough; alternate target L_098082)
L_098082:
  0140: b9 00 f2 17 00 00 11 18 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=6130, queue=6161, mode=0);
  014E: b9 00 14 18 00 00 35 18 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=6164, queue=6197, mode=0);
  015C: 68 00 22 00 00 00                          JMP            ; goto L_0980C0
L_0980A4:
  0162: b9 00 f2 17 00 00 13 18 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=6130, queue=6163, mode=0);
  0170: b9 00 14 18 00 00 33 18 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=6164, queue=6195, mode=0);
L_0980C0:
  017E: 10 00 00 00 00 00 20 1b 00 00 00 00 00 00 a2 ff ff ff a7 ff ff ff ea ff ff ff d3 ff ff ff 00 00 00 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(0, 6944, 0, array=[0xffffffa2, 0xffffffa7, 0xffffffea, 0xffffffd3]);
  01A4: 10 00 00 00 00 00 21 1b 00 00 00 00 00 00 fe ff ff ff a7 ff ff ff 42 00 00 00 d3 ff ff ff 00 00 00 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(0, 6945, 0, array=[0xfffffffe, 0xffffffa7, 66, 0xffffffd3]);
  01CA: 10 00 00 00 00 00 22 1b 00 00 00 00 00 00 a2 ff ff ff 18 00 00 00 ea ff ff ff 3a 00 00 00 00 00 00 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(0, 6946, 0, array=[0xffffffa2, 24, 0xffffffea, 58]);
  01F0: 10 00 00 00 00 00 23 1b 00 00 00 00 00 00 fe ff ff ff 18 00 00 00 42 00 00 00 3a 00 00 00 00 00 00 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(0, 6947, 0, array=[0xfffffffe, 24, 66, 58]);
