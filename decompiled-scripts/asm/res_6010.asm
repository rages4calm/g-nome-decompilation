; G-NOME script resource #6010 (script ordinal 1412)
; script-image virtual address (relative): 0x0007ED54  size: 0x21E (542 bytes)
; file offset: 0x00098409   chunk: 5   fileIndex: 0
; instructions: 17  tables: 0  covered: 542/542

  0000: af 00 26 00 00 00 04 fe 13 00 00 01 44 00 00 00 01 a3 21 00 00 01 00 00 00 00 0d 0b 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = ARRAY_HEADER_FIELD(8611, 0)
  0026: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
L_07ED8C:
  0038: e3 00 e6 01 00 00 16 00 00 00 02 ff 13 00 00 02 fe 13 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < l[0]) goto L_07EF72 (else fallthrough; alternate target L_07EDA2)
L_07EDA2:
  004E: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 01 a3 21 00 00 02 ff 13 00 00 01 01 00 00 00 0d 0b 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(8611, l[1], 1)
  0078: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 01 a3 21 00 00 02 ff 13 00 00 01 02 00 00 00 0d 0b 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(8611, l[1], 2)
  00A2: af 00 2a 00 00 00 04 02 14 00 00 01 52 00 00 00 01 a3 21 00 00 02 ff 13 00 00 01 03 00 00 00 0d 0b 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(8611, l[1], 3)
  00CC: af 00 2e 00 00 00 01 ce 00 00 00 02 00 14 00 00 01 0c 00 00 00 02 01 14 00 00 02 02 14 00 00 01 00 00 00 00 0d 0b 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[2], 12, l[3], l[4], 0)
  00FA: af 00 24 00 00 00 01 ce 00 00 00 02 00 14 00 00 01 12 00 00 00 01 00 00 00 00 0d 0b 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[2], 18, 0)
  011E: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 01 a3 21 00 00 02 ff 13 00 00 01 04 00 00 00 0d 0b 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(8611, l[1], 4)
  0148: 3f 00 00 14 00 00 01 00 05 14 00 00 06 14 00 00 07 14 00 00 08 14 00 00
        ; GET_SPRITE_BOUNDS  ; GET_SPRITE_BOUNDS(l[2], dest=[l[7], l[8], l[9], l[10]]);
  0160: 5b 00 3c 00 00 00 16 00 00 00 02 03 14 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(l[5] > 0) goto L_07EEF0 (else fallthrough; alternate target L_07EECA)
L_07EECA:
  0176: 10 00 00 00 00 00 03 14 00 00 00 00 00 00 05 14 00 00 06 14 00 00 07 14 00 00 08 14 00 00 00 00 00 00 01 00 0f 00
        ; CALL_A5F0  ; CALL_A5F0(0, l[5], 0, array=[l[7], l[8], l[9], l[10]]);
L_07EEF0:
  019C: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 01 a3 21 00 00 02 ff 13 00 00 01 05 00 00 00 0d 0b 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(8611, l[1], 5)
  01C6: 5b 00 44 00 00 00 16 00 00 00 02 03 14 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(l[5] > 0) goto L_07EF5E (else fallthrough; alternate target L_07EF30)
L_07EF30:
  01DC: 0e 00 05 14 00 00 06 14 00 00 07 14 00 00 08 14 00 00 03 14 00 00 00 00 00 00 93 20 00 00 00 00 00 00 00 00 00 00 00 00 01 00 00 00 0f 00
        ; CALL_B9D8  ; CALL_B9D8(array=[l[7], l[8], l[9], l[10]], l[5], 0, 8339, 0);
L_07EF5E:
  020A: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  0218: 68 00 20 fe ff ff                          JMP            ; goto L_07ED8C
