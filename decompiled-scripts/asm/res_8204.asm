; G-NOME script resource #8204 (script ordinal 1744)
; script-image virtual address (relative): 0x000BCE1C  size: 0x104 (260 bytes)
; file offset: 0x000D64D1   chunk: 7   fileIndex: 0
; instructions: 13  tables: 0  covered: 260/260

  0000: 6d 00 0e 00 00 00 00 00                    CLEAR_CALLBACKS ; CLEAR_CALLBACKS(id=14, mode=0);
  0008: af 00 20 00 00 00 01 ce 00 00 00 01 12 20 00 00 01 08 00 00 00 0d 00 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8210, 8)
  0028: af 00 20 00 00 00 01 ce 00 00 00 01 10 20 00 00 01 08 00 00 00 0d 00 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8208, 8)
  0048: af 00 12 00 00 00 04 61 09 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2401] = 0
  005A: af 00 12 00 00 00 04 67 09 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2407] = 1
  006C: af 00 12 00 00 00 04 5f 09 00 00 01 12 20 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2399] = 8210
  007E: af 00 12 00 00 00 04 72 09 00 00 01 12 20 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2418] = 8210
  0090: af 00 12 00 00 00 04 60 09 00 00 01 10 20 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2400] = 8208
  00A2: af 00 12 00 00 00 04 71 09 00 00 01 10 20 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2417] = 8208
  00B4: af 00 14 00 00 00 04 73 09 00 00 01 64 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: g[2419] = -100
  00C8: af 00 14 00 00 00 04 74 09 00 00 01 28 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: g[2420] = -40
  00DC: af 00 16 00 00 00 01 a8 1f 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8104()
  00F2: c4 00 0e 00 00 00 a8 1f 00 00 42 00 00 00 00 00 00 01
        ; SCHEDULE_CALLBACK  ; SCHEDULE_CALLBACK(id=14, a1=8104, a2=66, arg4=1);
