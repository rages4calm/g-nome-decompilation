; G-NOME script resource #1894 (script ordinal 406)
; script-image virtual address (relative): 0x00021418  size: 0xDE (222 bytes)
; file offset: 0x0003AACD   chunk: 1   fileIndex: 0
; instructions: 6  tables: 0  covered: 222/222

  0000: 5b 00 de 00 00 00 20 00 00 00 01 e1 00 00 00 01 80 07 00 00 0d 04 00 00 00 01 00 00 00 10 00 00
        ; IF_EXPR  ; if !(!(SPRITE_IS_VISIBLE(1920))) goto L_0214F6 (else fallthrough; alternate target L_021438)
L_021438:
  0020: af 00 2e 00 00 00 01 ce 00 00 00 01 80 07 00 00 01 0c 00 00 00 01 ee 00 00 00 01 b4 00 00 00 01 00 00 00 00 0d 04 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(1920, 12, 238, 180, 0)
  004E: af 00 24 00 00 00 01 ce 00 00 00 01 80 07 00 00 01 12 00 00 00 01 00 00 00 00 0d 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(1920, 18, 0)
  0072: 10 00 80 07 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 01 00 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(1920, 0, 0, array=[0, 0, 0, 0]);
  0098: 3f 00 80 07 00 00 00 00 fe 13 00 00 ff 13 00 00 00 14 00 00 01 14 00 00
        ; GET_SPRITE_BOUNDS  ; GET_SPRITE_BOUNDS(1920, dest=[l[0], l[1], l[2], l[3]]);
  00B0: 0e 00 fe 13 00 00 ff 13 00 00 00 14 00 00 01 14 00 00 6f 07 00 00 00 00 00 00 71 07 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 0f 00
        ; CALL_B9D8  ; CALL_B9D8(array=[l[0], l[1], l[2], l[3]], 1903, 0, 1905, 0);
