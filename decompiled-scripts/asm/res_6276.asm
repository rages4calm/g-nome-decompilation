; G-NOME script resource #6276 (script ordinal 1430)
; script-image virtual address (relative): 0x000810A0  size: 0x94 (148 bytes)
; file offset: 0x0009A755   chunk: 5   fileIndex: 0
; instructions: 5  tables: 0  covered: 148/148

  0000: af 00 20 00 00 00 01 ce 00 00 00 01 a9 18 00 00 01 08 00 00 00 0d 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6313, 8)
  0020: 3f 00 ac 18 00 00 00 00 fe 13 00 00 ff 13 00 00 00 14 00 00 01 14 00 00
        ; GET_SPRITE_BOUNDS  ; GET_SPRITE_BOUNDS(6316, dest=[l[0], l[1], l[2], l[3]]);
  0038: 0e 00 fe 13 00 00 ff 13 00 00 00 14 00 00 01 14 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 0f 00
        ; CALL_B9D8  ; CALL_B9D8(array=[l[0], l[1], l[2], l[3]], 0, 0, 0, 0);
  0066: 10 00 00 00 00 00 00 00 00 00 00 00 00 00 fe 13 00 00 ff 13 00 00 00 14 00 00 01 14 00 00 00 00 00 00 00 00 0f 00
        ; CALL_A5F0  ; CALL_A5F0(0, 0, 0, array=[l[0], l[1], l[2], l[3]]);
  008C: df 00 ab 18 00 00 00 00                    RES_CMD_DF     ; RES_CMD_DF(6315);
