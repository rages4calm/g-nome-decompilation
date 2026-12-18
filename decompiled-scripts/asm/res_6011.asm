; G-NOME script resource #6011 (script ordinal 1413)
; script-image virtual address (relative): 0x0007EF72  size: 0x118 (280 bytes)
; file offset: 0x00098627   chunk: 5   fileIndex: 0
; instructions: 10  tables: 0  covered: 280/280

  0000: af 00 26 00 00 00 04 fe 13 00 00 01 44 00 00 00 01 a3 21 00 00 01 00 00 00 00 0d 0b 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = ARRAY_HEADER_FIELD(8611, 0)
  0026: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
L_07EFAA:
  0038: e3 00 e0 00 00 00 16 00 00 00 02 ff 13 00 00 02 fe 13 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < l[0]) goto L_07F08A (else fallthrough; alternate target L_07EFC0)
L_07EFC0:
  004E: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 01 a3 21 00 00 02 ff 13 00 00 01 01 00 00 00 0d 0b 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(8611, l[1], 1)
  0078: 3f 00 00 14 00 00 01 00 05 14 00 00 06 14 00 00 07 14 00 00 08 14 00 00
        ; GET_SPRITE_BOUNDS  ; GET_SPRITE_BOUNDS(l[2], dest=[l[7], l[8], l[9], l[10]]);
  0090: 10 00 00 00 00 00 00 00 00 00 00 00 00 00 05 14 00 00 06 14 00 00 07 14 00 00 08 14 00 00 00 00 00 00 00 00 0f 00
        ; CALL_A5F0  ; CALL_A5F0(0, 0, 0, array=[l[7], l[8], l[9], l[10]]);
  00B6: 0e 00 05 14 00 00 06 14 00 00 07 14 00 00 08 14 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 0f 00
        ; CALL_B9D8  ; CALL_B9D8(array=[l[7], l[8], l[9], l[10]], 0, 0, 0, 0);
  00E4: af 00 20 00 00 00 01 ce 00 00 00 02 00 14 00 00 01 08 00 00 00 0d 0b 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[2], 8)
  0104: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  0112: 68 00 26 ff ff ff                          JMP            ; goto L_07EFAA
