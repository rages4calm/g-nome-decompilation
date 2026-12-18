; G-NOME script resource #7717 (script ordinal 1642)
; script-image virtual address (relative): 0x000AA8E8  size: 0x274 (628 bytes)
; file offset: 0x000C3F9D   chunk: 7   fileIndex: 0
; instructions: 20  tables: 0  covered: 628/628

  0000: af 00 14 00 00 00 04 03 14 00 00 01 7d 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = -125
  0014: af 00 14 00 00 00 04 04 14 00 00 01 c1 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: l[6] = -193
  0028: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
L_0AA922:
  003A: e3 00 3a 02 00 00 16 00 00 00 02 fe 13 00 00 01 08 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 8) goto L_0AAB5C (else fallthrough; alternate target L_0AA938)
L_0AA938:
  0050: af 00 2e 00 00 00 01 ce 00 00 00 01 59 1e 00 00 01 0c 00 00 00 02 03 14 00 00 02 04 14 00 00 01 00 00 00 00 0d 07 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7769, 12, l[5], l[6], 0)
  007E: 3f 00 59 1e 00 00 00 00 ff 13 00 00 00 14 00 00 01 14 00 00 02 14 00 00
        ; GET_SPRITE_BOUNDS  ; GET_SPRITE_BOUNDS(7769, dest=[l[1], l[2], l[3], l[4]]);
  0096: af 00 2a 00 00 00 01 c1 00 00 00 01 f8 1e 00 00 02 03 14 00 00 02 fe 13 00 00 01 00 00 00 00 0d 07 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(7928, l[5], l[0], 0)
  00C0: af 00 2a 00 00 00 01 c1 00 00 00 01 f8 1e 00 00 02 04 14 00 00 02 fe 13 00 00 01 01 00 00 00 0d 07 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(7928, l[6], l[0], 1)
  00EA: af 00 2a 00 00 00 01 c1 00 00 00 01 f8 1e 00 00 02 ff 13 00 00 02 fe 13 00 00 01 02 00 00 00 0d 07 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(7928, l[1], l[0], 2)
  0114: af 00 2a 00 00 00 01 c1 00 00 00 01 f8 1e 00 00 02 00 14 00 00 02 fe 13 00 00 01 03 00 00 00 0d 07 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(7928, l[2], l[0], 3)
  013E: af 00 2a 00 00 00 01 c1 00 00 00 01 f8 1e 00 00 02 01 14 00 00 02 fe 13 00 00 01 04 00 00 00 0d 07 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(7928, l[3], l[0], 4)
  0168: af 00 2a 00 00 00 01 c1 00 00 00 01 f8 1e 00 00 02 02 14 00 00 02 fe 13 00 00 01 05 00 00 00 0d 07 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(7928, l[4], l[0], 5)
  0192: af 00 2a 00 00 00 01 c1 00 00 00 01 f8 1e 00 00 01 00 00 00 00 02 fe 13 00 00 01 06 00 00 00 0d 07 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(7928, 0, l[0], 6)
  01BC: 5b 00 7c 00 00 00 28 00 00 00 02 7e 09 00 00 01 01 00 00 00 17 27 0f 00 00 00 02 fe 13 00 00 01 00 00 00 00 1b 1d 00 00
        ; IF_EXPR  ; if !(g[2430] == 1 && l[0] > 0) goto L_0AAB20 (else fallthrough; alternate target L_0AAACC)
L_0AAACC:
  01E4: 0e 00 ff 13 00 00 00 14 00 00 01 14 00 00 02 14 00 00 35 1e 00 00 00 00 00 00 36 1e 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 0f 00
        ; CALL_B9D8  ; CALL_B9D8(array=[l[1], l[2], l[3], l[4]], 7733, 0, 7734, 0);
  0212: 10 00 00 00 00 00 37 1e 00 00 00 00 00 00 ff 13 00 00 00 14 00 00 01 14 00 00 02 14 00 00 00 00 00 00 00 00 0f 00
        ; CALL_A5F0  ; CALL_A5F0(0, 7735, 0, array=[l[1], l[2], l[3], l[4]]);
L_0AAB20:
  0238: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  0246: af 00 14 00 00 00 04 03 14 00 00 28 01 00 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[5] = &l[5] + 0
  025A: af 00 14 00 00 00 04 04 14 00 00 28 01 15 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[6] = &l[6] + 21
  026E: 68 00 cc fd ff ff                          JMP            ; goto L_0AA922
