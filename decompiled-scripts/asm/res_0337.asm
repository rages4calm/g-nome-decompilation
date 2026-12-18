; G-NOME script resource #337 (script ordinal 51)
; script-image virtual address (relative): 0x00002F94  size: 0xCE (206 bytes)
; file offset: 0x0001C649   chunk: 0   fileIndex: 0
; instructions: 7  tables: 0  covered: 206/206

  0000: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
  0012: af 00 26 00 00 00 04 ff 13 00 00 01 44 00 00 00 01 4f 01 00 00 01 01 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = ARRAY_HEADER_FIELD(335, 1)
  0038: af 00 2c 00 00 00 04 ff 13 00 00 01 99 00 00 00 01 00 00 00 00 02 ff 13 00 00 01 01 00 00 00 13 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = RANDOM_RANGE(0, l[1] - 1)
  0064: af 00 1a 00 00 00 01 50 01 00 00 02 ff 13 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_336(l[1])
  007E: af 00 26 00 00 00 04 00 14 00 00 01 99 00 00 00 01 05 00 00 00 01 0a 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = RANDOM_RANGE(5, 10)
  00A4: af 00 18 00 00 00 04 00 14 00 00 02 00 14 00 00 01 e8 03 00 00 14 08 00
        ; EVAL_EXPR  ; eval: l[2] = l[2] * 1000
  00BC: c4 00 02 00 00 00 51 01 00 00 00 14 00 00 01 00 01 00
        ; SCHEDULE_CALLBACK  ; SCHEDULE_CALLBACK(id=2, a1=337, a2=l[2], arg4=0);
