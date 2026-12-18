; G-NOME script resource #611 (script ordinal 179)
; script-image virtual address (relative): 0x0000CCD8  size: 0xA6 (166 bytes)
; file offset: 0x0002638D   chunk: 0   fileIndex: 0
; instructions: 6  tables: 0  covered: 166/166

  0000: af 00 20 00 00 00 04 ff 13 00 00 01 0b 08 00 00 02 fe 13 00 00 0e 02 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = script_2059(l[0])
  0020: 4d 00 5d 02 00 00 00 00 00 14 00 00 01 14 00 00
        ; GET_SPRITE_POSITION  ; GET_SPRITE_POSITION(605, dest=[l[2], l[3]]);
  0030: af 00 18 00 00 00 04 ff 13 00 00 02 ff 13 00 00 01 32 00 00 00 15 08 00
        ; EVAL_EXPR  ; eval: l[1] = l[1] / 50
  0048: af 00 18 00 00 00 04 01 14 00 00 02 01 14 00 00 02 ff 13 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[3] = l[3] + l[1]
  0060: af 00 18 00 00 00 04 00 14 00 00 02 00 14 00 00 01 0a 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[2] = l[2] + 10
  0078: af 00 2e 00 00 00 01 ce 00 00 00 01 60 02 00 00 01 0c 00 00 00 02 00 14 00 00 02 01 14 00 00 01 00 00 00 00 0d 04 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(608, 12, l[2], l[3], 0)
