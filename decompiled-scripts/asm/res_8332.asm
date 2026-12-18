; G-NOME script resource #8332 (script ordinal 1784)
; script-image virtual address (relative): 0x000C1750  size: 0x120 (288 bytes)
; file offset: 0x000DAE05   chunk: 7   fileIndex: 0
; instructions: 8  tables: 0  covered: 288/288

  0000: af 00 2a 00 00 00 04 fe 13 00 00 01 52 00 00 00 01 a3 21 00 00 02 05 08 00 00 01 00 00 00 00 0d 08 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = ARRAY_GET(8611, g[2053], 0)
  002A: af 00 2a 00 00 00 04 ff 13 00 00 01 52 00 00 00 02 fe 13 00 00 02 06 08 00 00 01 00 00 00 00 0d 08 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = ARRAY_GET(l[0], g[2054], 0)
  0054: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 02 ff 13 00 00 02 04 08 00 00 01 06 00 00 00 0d 08 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(l[1], g[2052], 6)
  007E: d9 00 a2 21 00 00 00 00 00 00 00 14 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=8610, callback=0, index_var=l[2], call_on_wrap=0, increment=0);
  0090: 3f 00 58 21 00 00 00 00 01 14 00 00 02 14 00 00 03 14 00 00 04 14 00 00
        ; GET_SPRITE_BOUNDS  ; GET_SPRITE_BOUNDS(8536, dest=[l[3], l[4], l[5], l[6]]);
  00A8: af 00 1e 00 00 00 04 05 14 00 00 02 03 14 00 00 02 01 14 00 00 13 01 02 00 00 00 15 08 00
        ; EVAL_EXPR  ; eval: l[7] = (l[5] - l[3]) / 2
  00C6: af 00 36 00 00 00 01 ce 00 00 00 01 58 21 00 00 01 0c 00 00 00 01 7f 00 00 00 0f 02 05 14 00 00 12 01 b4 00 00 00 01 00 00 00 00 0d 08 00 00 00 05 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8536, 12, -127 + l[7], 180, 0)
  00FC: af 00 24 00 00 00 01 ce 00 00 00 01 58 21 00 00 01 12 00 00 00 01 00 00 00 00 0d 08 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8536, 18, 0)
