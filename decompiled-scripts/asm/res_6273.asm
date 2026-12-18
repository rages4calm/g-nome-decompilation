; G-NOME script resource #6273 (script ordinal 1427)
; script-image virtual address (relative): 0x00080FCC  size: 0x90 (144 bytes)
; file offset: 0x0009A681   chunk: 5   fileIndex: 0
; instructions: 4  tables: 0  covered: 144/144

  0000: af 00 24 00 00 00 01 ce 00 00 00 01 a9 18 00 00 01 12 00 00 00 01 00 00 00 00 0d 00 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6313, 18, 0)
  0024: 3f 00 ac 18 00 00 00 00 fe 13 00 00 ff 13 00 00 00 14 00 00 01 14 00 00
        ; GET_SPRITE_BOUNDS  ; GET_SPRITE_BOUNDS(6316, dest=[l[0], l[1], l[2], l[3]]);
  003C: 0e 00 fe 13 00 00 ff 13 00 00 00 14 00 00 01 14 00 00 82 18 00 00 00 00 00 00 83 18 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 0f 00
        ; CALL_B9D8  ; CALL_B9D8(array=[l[0], l[1], l[2], l[3]], 6274, 0, 6275, 0);
  006A: 10 00 00 00 00 00 85 18 00 00 00 00 00 00 fe 13 00 00 ff 13 00 00 00 14 00 00 01 14 00 00 00 00 00 00 00 00 0f 00
        ; CALL_A5F0  ; CALL_A5F0(0, 6277, 0, array=[l[0], l[1], l[2], l[3]]);
