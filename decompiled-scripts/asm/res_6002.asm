; G-NOME script resource #6002 (script ordinal 1404)
; script-image virtual address (relative): 0x0007E546  size: 0x188 (392 bytes)
; file offset: 0x00097BFB   chunk: 5   fileIndex: 0
; instructions: 20  tables: 0  covered: 392/392

  0000: 75 00 9d 21 00 00 00 00                    RES_CMD_75     ; RES_CMD_75(8605);
  0008: b4 00 ce 09 00 00 00 00                    CHANGE_PALETTE ; CHANGE_PALETTE(2510);
  0010: af 00 24 00 00 00 01 ce 00 00 00 01 cf 20 00 00 01 12 00 00 00 01 00 00 00 00 0d 00 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8399, 18, 0)
  0034: af 00 24 00 00 00 01 ce 00 00 00 01 5b 21 00 00 01 12 00 00 00 01 00 00 00 00 0d 00 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8539, 18, 0)
  0058: b9 00 63 21 00 00 67 21 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=8547, queue=8551, mode=0);
  0066: af 00 18 00 00 00 04 09 08 00 00 01 00 00 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2057] + 0*4) = 0
  007E: b9 00 6a 21 00 00 6e 21 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=8554, queue=8558, mode=0);
  008C: af 00 18 00 00 00 04 09 08 00 00 01 01 00 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2057] + 1*4) = 0
  00A4: b9 00 71 21 00 00 75 21 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=8561, queue=8565, mode=0);
  00B2: af 00 18 00 00 00 04 09 08 00 00 01 02 00 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2057] + 2*4) = 0
  00CA: b9 00 78 21 00 00 7c 21 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=8568, queue=8572, mode=0);
  00D8: af 00 18 00 00 00 04 09 08 00 00 01 03 00 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2057] + 3*4) = 0
  00F0: b9 00 81 21 00 00 85 21 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=8577, queue=8581, mode=0);
  00FE: af 00 18 00 00 00 04 0d 08 00 00 01 00 00 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2061] + 0*4) = 0
  0116: b9 00 88 21 00 00 8c 21 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=8584, queue=8588, mode=0);
  0124: af 00 18 00 00 00 04 0d 08 00 00 01 01 00 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2061] + 1*4) = 0
  013C: b9 00 8f 21 00 00 93 21 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=8591, queue=8595, mode=0);
  014A: af 00 18 00 00 00 04 0d 08 00 00 01 02 00 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2061] + 2*4) = 0
  0162: b9 00 96 21 00 00 9a 21 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=8598, queue=8602, mode=0);
  0170: af 00 18 00 00 00 04 0d 08 00 00 01 03 00 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2061] + 3*4) = 0
