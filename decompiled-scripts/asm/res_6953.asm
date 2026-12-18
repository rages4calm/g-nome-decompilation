; G-NOME script resource #6953 (script ordinal 1515)
; script-image virtual address (relative): 0x0009840A  size: 0x1CE (462 bytes)
; file offset: 0x000B1ABF   chunk: 6   fileIndex: 0
; instructions: 20  tables: 0  covered: 462/462

  0000: af 00 24 00 00 00 01 ce 00 00 00 01 2e 1b 00 00 01 12 00 00 00 01 00 00 00 00 0d 00 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6958, 18, 0)
  0024: af 00 2c 00 00 00 01 ce 00 00 00 01 ae 17 00 00 01 0c 00 00 00 01 32 00 00 00 0f 01 43 00 00 00 0f 0d 00 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6062, 12, -50, -67)
  0050: af 00 2c 00 00 00 01 ce 00 00 00 01 d0 17 00 00 01 0c 00 00 00 01 32 00 00 00 0f 01 13 00 00 00 0f 0d 00 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6096, 12, -50, -19)
  007C: af 00 2a 00 00 00 01 ce 00 00 00 01 f2 17 00 00 01 0c 00 00 00 01 32 00 00 00 0f 01 1c 00 00 00 0d 00 00 00 00 04 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6130, 12, -50, 28)
  00A6: 5b 00 46 00 00 00 16 00 00 00 02 45 08 00 00 01 03 00 00 00 17 00
        ; IF_EXPR  ; if !(g[2117] == 3) goto L_0984F6 (else fallthrough; alternate target L_0984C6)
L_0984C6:
  00BC: b9 00 ae 17 00 00 cf 17 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=6062, queue=6095, mode=0);
  00CA: b9 00 d0 17 00 00 ef 17 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=6096, queue=6127, mode=0);
  00D8: b9 00 f2 17 00 00 11 18 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=6130, queue=6161, mode=0);
  00E6: 68 00 76 00 00 00                          JMP            ; goto L_098566
L_0984F6:
  00EC: 5b 00 46 00 00 00 16 00 00 00 02 45 08 00 00 01 02 00 00 00 17 00
        ; IF_EXPR  ; if !(g[2117] == 2) goto L_09853C (else fallthrough; alternate target L_09850C)
L_09850C:
  0102: b9 00 ae 17 00 00 cd 17 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=6062, queue=6093, mode=0);
  0110: b9 00 d0 17 00 00 f1 17 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=6096, queue=6129, mode=0);
  011E: b9 00 f2 17 00 00 11 18 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=6130, queue=6161, mode=0);
  012C: 68 00 30 00 00 00                          JMP            ; goto L_098566
L_09853C:
  0132: b9 00 ae 17 00 00 cd 17 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=6062, queue=6093, mode=0);
  0140: b9 00 d0 17 00 00 ef 17 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=6096, queue=6127, mode=0);
  014E: b9 00 f2 17 00 00 13 18 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=6130, queue=6163, mode=0);
L_098566:
  015C: 10 00 00 00 00 00 2c 1b 00 00 00 00 00 00 ba ff ff ff ac ff ff ff 32 00 00 00 cc ff ff ff 00 00 00 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(0, 6956, 0, array=[0xffffffba, 0xffffffac, 50, 0xffffffcc]);
  0182: 10 00 00 00 00 00 2b 1b 00 00 00 00 00 00 ba ff ff ff dc ff ff ff 32 00 00 00 fc ff ff ff 00 00 00 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(0, 6955, 0, array=[0xffffffba, 0xffffffdc, 50, 0xfffffffc]);
  01A8: 10 00 00 00 00 00 2a 1b 00 00 00 00 00 00 ba ff ff ff 0b 00 00 00 32 00 00 00 2b 00 00 00 00 00 00 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(0, 6954, 0, array=[0xffffffba, 11, 50, 43]);
