; G-NOME script resource #718 (script ordinal 183)
; script-image virtual address (relative): 0x0000D3C4  size: 0x15A (346 bytes)
; file offset: 0x00026A79   chunk: 0   fileIndex: 0
; instructions: 11  tables: 0  covered: 346/346

  0000: af 00 2a 00 00 00 04 02 14 00 00 01 52 00 00 00 02 00 14 00 00 02 01 14 00 00 01 04 00 00 00 0d 05 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(l[2], l[3], 4)
  002A: 71 00 66 02 00 00 02 14 00 00 00 01        SET_SPRITE_LEVEL ; SET_SPRITE_LEVEL(614, l[4]);
  0036: af 00 0e 00 00 00 04 02 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[4]))++
  0044: 71 00 cb 02 00 00 02 14 00 00 00 01        SET_SPRITE_LEVEL ; SET_SPRITE_LEVEL(715, l[4]);
  0050: af 00 20 00 00 00 01 af 01 00 00 01 66 02 00 00 01 01 00 00 00 0d 05 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: MakeSpriteExtern(614, 1)
  0070: af 00 20 00 00 00 01 af 01 00 00 01 cb 02 00 00 01 01 00 00 00 0d 05 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: MakeSpriteExtern(715, 1)
  0090: af 00 2e 00 00 00 01 ce 00 00 00 01 66 02 00 00 01 0c 00 00 00 02 fe 13 00 00 02 ff 13 00 00 01 00 00 00 00 0d 05 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(614, 12, l[0], l[1], 0)
  00BE: af 00 24 00 00 00 01 ce 00 00 00 01 cb 02 00 00 01 12 00 00 00 01 00 00 00 00 0d 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(715, 18, 0)
  00E2: af 00 2a 00 00 00 01 c1 00 00 00 02 00 14 00 00 01 01 00 00 00 02 01 14 00 00 01 05 00 00 00 0d 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[2], 1, l[3], 5)
  010C: af 00 2a 00 00 00 01 c1 00 00 00 02 00 14 00 00 01 01 00 00 00 0f 02 01 14 00 00 01 06 00 00 00 0d 05 00 00 00 04 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[2], -1, l[3], 6)
  0136: af 00 24 00 00 00 01 cd 02 00 00 02 cd 03 00 00 02 00 14 00 00 02 01 14 00 00 0e 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_717(g[973], l[2], l[3])
