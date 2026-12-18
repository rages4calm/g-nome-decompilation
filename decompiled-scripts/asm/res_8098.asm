; G-NOME script resource #8098 (script ordinal 1723)
; script-image virtual address (relative): 0x000B964E  size: 0x18C (396 bytes)
; file offset: 0x000D2D03   chunk: 7   fileIndex: 0
; instructions: 19  tables: 0  covered: 396/396

  0000: af 00 20 00 00 00 01 ce 00 00 00 01 ac 1f 00 00 01 08 00 00 00 0d 00 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8108, 8)
  0020: af 00 20 00 00 00 01 ce 00 00 00 01 aa 1f 00 00 01 08 00 00 00 0d 00 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8106, 8)
  0040: af 00 20 00 00 00 01 ce 00 00 00 01 b0 1f 00 00 01 08 00 00 00 0d 00 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8112, 8)
  0060: af 00 20 00 00 00 01 ce 00 00 00 01 ae 1f 00 00 01 08 00 00 00 0d 00 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8110, 8)
  0080: af 00 12 00 00 00 04 61 09 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2401] = 0
  0092: af 00 12 00 00 00 04 67 09 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2407] = 1
  00A4: 5b 00 64 00 00 00 16 00 00 00 02 68 09 00 00 01 03 00 00 00 1c 00
        ; IF_EXPR  ; if !(g[2408] != 3) goto L_0B9756 (else fallthrough; alternate target L_0B9708)
L_0B9708:
  00BA: af 00 12 00 00 00 04 5f 09 00 00 01 ac 1f 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2399] = 8108
  00CC: af 00 12 00 00 00 04 72 09 00 00 01 ac 1f 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2418] = 8108
  00DE: af 00 12 00 00 00 04 60 09 00 00 01 aa 1f 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2400] = 8106
  00F0: af 00 12 00 00 00 04 71 09 00 00 01 aa 1f 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2417] = 8106
  0102: 68 00 4e 00 00 00                          JMP            ; goto L_0B979E
L_0B9756:
  0108: af 00 12 00 00 00 04 5f 09 00 00 01 b0 1f 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2399] = 8112
  011A: af 00 12 00 00 00 04 72 09 00 00 01 b0 1f 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2418] = 8112
  012C: af 00 12 00 00 00 04 60 09 00 00 01 ae 1f 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2400] = 8110
  013E: af 00 12 00 00 00 04 71 09 00 00 01 ae 1f 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2417] = 8110
L_0B979E:
  0150: af 00 12 00 00 00 04 73 09 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2419] = 0
  0162: af 00 14 00 00 00 04 74 09 00 00 01 64 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: g[2420] = -100
  0176: af 00 16 00 00 00 01 a3 1f 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8099()
