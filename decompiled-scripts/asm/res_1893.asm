; G-NOME script resource #1893 (script ordinal 405)
; script-image virtual address (relative): 0x00021336  size: 0xE2 (226 bytes)
; file offset: 0x0003A9EB   chunk: 1   fileIndex: 0
; instructions: 7  tables: 0  covered: 226/226

  0000: 5b 00 e2 00 00 00 12 00 00 00 02 ff 13 00 00 05 10 00
        ; IF_EXPR  ; if !(!(*(uint32_t*)(l[1]))) goto L_021418 (else fallthrough; alternate target L_021348)
L_021348:
  0012: af 00 2e 00 00 00 01 ce 00 00 00 02 fe 13 00 00 01 0c 00 00 00 02 00 14 00 00 02 01 14 00 00 01 00 00 00 00 0d 0a 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[0], 12, l[2], l[3], 0)
  0040: af 00 24 00 00 00 01 ce 00 00 00 02 fe 13 00 00 01 12 00 00 00 01 00 00 00 00 0d 0a 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[0], 18, 0)
  0064: 10 00 fe 13 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 01 00 01 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(l[0], 0, 0, array=[0, 0, 0, 0]);
  008A: af 00 12 00 00 00 02 ff 13 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(l[1]) = 1
  009C: 3f 00 fe 13 00 00 01 00 04 14 00 00 05 14 00 00 06 14 00 00 07 14 00 00
        ; GET_SPRITE_BOUNDS  ; GET_SPRITE_BOUNDS(l[0], dest=[l[6], l[7], l[8], l[9]]);
  00B4: 0e 00 04 14 00 00 05 14 00 00 06 14 00 00 07 14 00 00 02 14 00 00 00 00 00 00 03 14 00 00 00 00 00 00 00 00 00 00 00 00 01 00 01 00 0f 00
        ; CALL_B9D8  ; CALL_B9D8(array=[l[6], l[7], l[8], l[9]], l[4], 0, l[5], 0);
