; G-NOME script resource #7278 (script ordinal 1542)
; script-image virtual address (relative): 0x0009D470  size: 0x330 (816 bytes)
; file offset: 0x000B6B25   chunk: 6   fileIndex: 0
; instructions: 26  tables: 0  covered: 816/816

  0000: d9 00 56 1c 00 00 1d 1d 00 00 fe 13 00 00 01 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=7254, callback=7453, index_var=l[0], call_on_wrap=1, increment=0);
  0012: d9 00 c7 1c 00 00 00 00 00 00 64 08 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=7367, callback=0, index_var=g[2148], call_on_wrap=0, increment=0);
  0024: af 00 2e 00 00 00 01 ce 00 00 00 02 66 08 00 00 01 0c 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 0d 09 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2150], 12, 0, 0, 0)
  0052: d9 00 c8 1c 00 00 00 00 00 00 64 08 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=7368, callback=0, index_var=g[2148], call_on_wrap=0, increment=0);
  0064: c2 00 67 08 00 00 00 00 00 00 0e 00 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=g[2151], value=0, fmt=dynstr(14), formatted=0);
  0076: 3f 00 66 08 00 00 01 00 02 14 00 00 03 14 00 00 04 14 00 00 05 14 00 00
        ; GET_SPRITE_BOUNDS  ; GET_SPRITE_BOUNDS(g[2150], dest=[l[4], l[5], l[6], l[7]]);
  008E: af 00 1e 00 00 00 04 06 14 00 00 02 04 14 00 00 02 02 14 00 00 13 01 02 00 00 00 15 08 00
        ; EVAL_EXPR  ; eval: l[8] = (l[6] - l[4]) / 2
  00AC: af 00 36 00 00 00 01 ce 00 00 00 02 66 08 00 00 01 0c 00 00 00 01 a0 00 00 00 0f 02 06 14 00 00 12 02 61 08 00 00 01 00 00 00 00 0d 09 00 00 00 05 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2150], 12, -160 + l[8], g[2145], 0)
  00E2: af 00 24 00 00 00 01 ce 00 00 00 02 66 08 00 00 01 12 00 00 00 01 00 00 00 00 0d 09 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2150], 18, 0)
  0106: af 00 2a 00 00 00 04 ff 13 00 00 01 52 00 00 00 02 5e 08 00 00 02 5f 08 00 00 01 00 00 00 00 0d 09 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = ARRAY_GET(g[2142], g[2143], 0)
  0130: d9 00 c9 1c 00 00 00 00 00 00 64 08 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=7369, callback=0, index_var=g[2148], call_on_wrap=0, increment=0);
  0142: af 00 36 00 00 00 01 ce 00 00 00 02 66 08 00 00 01 0c 00 00 00 01 a0 00 00 00 0f 01 0a 00 00 00 13 02 61 08 00 00 01 00 00 00 00 0d 09 00 00 00 05 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2150], 12, -160 - 10, g[2145], 0)
  0178: af 00 24 00 00 00 01 ce 00 00 00 02 66 08 00 00 01 12 00 00 00 02 ff 13 00 00 0d 09 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2150], 18, l[1])
  019C: 3f 00 66 08 00 00 01 00 02 14 00 00 03 14 00 00 04 14 00 00 05 14 00 00
        ; GET_SPRITE_BOUNDS  ; GET_SPRITE_BOUNDS(g[2150], dest=[l[4], l[5], l[6], l[7]]);
  01B4: af 00 14 00 00 00 04 04 14 00 00 28 01 5e 01 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[6] = &l[6] + 350
  01C8: af 00 14 00 00 00 04 03 14 00 00 28 01 03 00 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[5] = &l[5] - 3
  01DC: af 00 14 00 00 00 04 05 14 00 00 28 01 03 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[7] = &l[7] + 3
  01F0: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 01 cb 1c 00 00 02 5f 08 00 00 01 04 00 00 00 0d 09 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(7371, g[2143], 4)
  021A: 10 00 00 00 00 00 01 14 00 00 00 00 00 00 02 14 00 00 03 14 00 00 04 14 00 00 05 14 00 00 00 00 00 00 01 00 0f 00
        ; CALL_A5F0  ; CALL_A5F0(0, l[3], 0, array=[l[4], l[5], l[6], l[7]]);
  0240: 10 00 00 00 00 00 00 00 00 00 00 00 00 00 02 14 00 00 03 14 00 00 04 14 00 00 05 14 00 00 00 00 01 00 00 00 0f 00
        ; CALL_A5F0  ; CALL_A5F0(0, 0, 0, array=[l[4], l[5], l[6], l[7]]);
  0266: af 00 2a 00 00 00 01 c1 00 00 00 01 cb 1c 00 00 02 02 14 00 00 02 5f 08 00 00 01 00 00 00 00 0d 09 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(7371, l[4], g[2143], 0)
  0290: af 00 2a 00 00 00 01 c1 00 00 00 01 cb 1c 00 00 02 03 14 00 00 02 5f 08 00 00 01 01 00 00 00 0d 09 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(7371, l[5], g[2143], 1)
  02BA: af 00 2a 00 00 00 01 c1 00 00 00 01 cb 1c 00 00 02 04 14 00 00 02 5f 08 00 00 01 02 00 00 00 0d 09 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(7371, l[6], g[2143], 2)
  02E4: af 00 2a 00 00 00 01 c1 00 00 00 01 cb 1c 00 00 02 05 14 00 00 02 5f 08 00 00 01 03 00 00 00 0d 09 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(7371, l[7], g[2143], 3)
  030E: af 00 14 00 00 00 04 61 08 00 00 28 01 10 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: g[2145] = &g[2145] + 16
  0322: af 00 0e 00 00 00 04 64 08 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[2148]))++
