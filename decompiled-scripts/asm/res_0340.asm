; G-NOME script resource #340 (script ordinal 54)
; script-image virtual address (relative): 0x000032A2  size: 0x72 (114 bytes)
; file offset: 0x0001C957   chunk: 0   fileIndex: 0
; instructions: 6  tables: 0  covered: 114/114

  0000: af 00 16 00 00 00 01 57 01 00 00 0e 03 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_343()
  0016: af 00 12 00 00 00 04 b8 04 00 00 02 ff 13 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1208] = l[1]
  0028: af 00 12 00 00 00 04 b9 04 00 00 02 fe 13 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1209] = l[0]
  003A: af 00 12 00 00 00 04 ba 04 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1210] = 0
  004C: af 00 14 00 00 00 04 bc 04 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: g[1212] = -1
  0060: c4 00 03 00 00 00 56 01 00 00 00 14 00 00 01 00 01 00
        ; SCHEDULE_CALLBACK  ; SCHEDULE_CALLBACK(id=3, a1=342, a2=l[2], arg4=0);
