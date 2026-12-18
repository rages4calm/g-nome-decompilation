; G-NOME script resource #7279 (script ordinal 1543)
; script-image virtual address (relative): 0x0009D7A0  size: 0xF4 (244 bytes)
; file offset: 0x000B6E55   chunk: 6   fileIndex: 0
; instructions: 10  tables: 0  covered: 244/244

  0000: af 00 12 00 00 00 04 48 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2120] = 0
  0012: af 00 12 00 00 00 04 4a 08 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2122] = 1
  0024: af 00 12 00 00 00 04 62 08 00 00 02 fe 13 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2146] = l[0]
  0036: af 00 12 00 00 00 04 7a 08 00 00 02 00 14 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2170] = l[2]
  0048: af 00 12 00 00 00 04 4b 08 00 00 02 fe 13 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2123] = l[0]
  005A: af 00 12 00 00 00 04 4c 08 00 00 02 ff 13 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2124] = l[1]
  006C: af 00 30 00 00 00 01 ce 00 00 00 02 fe 13 00 00 01 0c 00 00 00 01 68 00 00 00 01 63 00 00 00 0f 01 00 00 00 00 0d 03 00 00 00 05 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[0], 12, 104, -99, 0)
  009C: af 00 30 00 00 00 01 ce 00 00 00 02 ff 13 00 00 01 0c 00 00 00 01 68 00 00 00 01 63 00 00 00 0f 01 00 00 00 00 0d 03 00 00 00 05 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[1], 12, 104, -99, 0)
  00CC: af 00 16 00 00 00 01 70 1c 00 00 0e 03 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7280()
  00E2: c4 00 0e 00 00 00 70 1c 00 00 42 00 00 00 00 00 00 01
        ; SCHEDULE_CALLBACK  ; SCHEDULE_CALLBACK(id=14, a1=7280, a2=66, arg4=1);
