; G-NOME script resource #8309 (script ordinal 1761)
; script-image virtual address (relative): 0x000C055A  size: 0x8E (142 bytes)
; file offset: 0x000D9C0F   chunk: 7   fileIndex: 0
; instructions: 5  tables: 0  covered: 142/142

  0000: 02 00                                      NOP            ; nop();
  0002: 3f 00 fe 13 00 00 01 00 ff 13 00 00 00 14 00 00 01 14 00 00 02 14 00 00
        ; GET_SPRITE_BOUNDS  ; GET_SPRITE_BOUNDS(l[0], dest=[l[1], l[2], l[3], l[4]]);
  001A: 10 00 00 00 00 00 00 00 00 00 00 00 00 00 ff 13 00 00 00 14 00 00 01 14 00 00 02 14 00 00 00 00 00 00 00 00 0f 00
        ; CALL_A5F0  ; CALL_A5F0(0, 0, 0, array=[l[1], l[2], l[3], l[4]]);
  0040: 0e 00 ff 13 00 00 00 14 00 00 01 14 00 00 02 14 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 0f 00
        ; CALL_B9D8  ; CALL_B9D8(array=[l[1], l[2], l[3], l[4]], 0, 0, 0, 0);
  006E: af 00 20 00 00 00 01 ce 00 00 00 02 fe 13 00 00 01 08 00 00 00 0d 05 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[0], 8)
