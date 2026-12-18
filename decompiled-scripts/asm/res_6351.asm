; G-NOME script resource #6351 (script ordinal 1478)
; script-image virtual address (relative): 0x0008626A  size: 0x1E0 (480 bytes)
; file offset: 0x0009F91F   chunk: 5   fileIndex: 0
; instructions: 20  tables: 0  covered: 480/480

  0000: af 00 12 00 00 00 04 fe 13 00 00 02 8e 13 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = g[5006]
  0012: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
  0024: 5b 00 1c 00 00 00 10 00 00 00 02 3b 08 00 00 00
        ; IF_EXPR  ; if !(g[2107]) goto L_0862AA (else fallthrough; alternate target L_08629E)
L_08629E:
  0034: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_0862AA:
  0040: e3 00 a0 01 00 00 16 00 00 00 02 ff 13 00 00 01 0c 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < 12) goto L_08644A (else fallthrough; alternate target L_0862C0)
L_0862C0:
  0056: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 01 12 19 00 00 02 ff 13 00 00 01 03 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(6418, l[1], 3)
  0080: af 00 2a 00 00 00 04 05 14 00 00 01 52 00 00 00 01 12 19 00 00 02 ff 13 00 00 01 05 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = ARRAY_GET(6418, l[1], 5)
  00AA: 5b 00 22 01 00 00 28 00 00 00 02 fe 13 00 00 02 03 14 00 00 1a 27 0f 00 00 00 02 fe 13 00 00 02 05 14 00 00 18 1d 00 00
        ; IF_EXPR  ; if !(l[0] >= l[5] && l[0] <= l[7]) goto L_086436 (else fallthrough; alternate target L_08633C)
L_08633C:
  00D2: af 00 18 00 00 00 04 06 14 00 00 02 2f 08 00 00 02 ff 13 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[8] = g[2095] + l[1]
  00EA: 5b 00 d0 00 00 00 1c 00 00 00 02 ff 13 00 00 02 2f 08 00 00 12 01 3f 00 00 00 19 00
        ; IF_EXPR  ; if !(l[1] + g[2095] < 63) goto L_086424 (else fallthrough; alternate target L_086370)
L_086370:
  0106: af 00 18 00 00 00 04 3c 08 00 00 02 ff 13 00 00 02 2f 08 00 00 12 08 00
        ; EVAL_EXPR  ; eval: g[2108] = l[1] + g[2095]
  011E: d9 00 3d 08 00 00 00 00 00 00 3c 08 00 00 00 00 01 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=g[2109], callback=0, index_var=g[2108], call_on_wrap=0, increment=0);
  0130: 4d 00 31 08 00 00 01 00 00 14 00 00 01 14 00 00
        ; GET_SPRITE_POSITION  ; GET_SPRITE_POSITION(g[2097], dest=[l[2], l[3]]);
  0140: af 00 14 00 00 00 04 01 14 00 00 28 01 02 00 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[3] = &l[3] - 2
  0154: af 00 14 00 00 00 04 00 14 00 00 28 01 01 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[2] = &l[2] + 1
  0168: af 00 2e 00 00 00 01 ce 00 00 00 01 05 19 00 00 01 0c 00 00 00 02 00 14 00 00 02 01 14 00 00 01 00 00 00 00 0d 0a 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6405, 12, l[2], l[3], 0)
  0196: af 00 24 00 00 00 01 ce 00 00 00 01 05 19 00 00 01 12 00 00 00 01 00 00 00 00 0d 0a 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6405, 18, 0)
L_086424:
  01BA: af 00 12 00 00 00 04 ff 13 00 00 01 0c 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 12
L_086436:
  01CC: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  01DA: 68 00 66 fe ff ff                          JMP            ; goto L_0862AA
