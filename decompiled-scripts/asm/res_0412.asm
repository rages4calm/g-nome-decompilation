; G-NOME script resource #412 (script ordinal 121)
; script-image virtual address (relative): 0x0000717A  size: 0xA2 (162 bytes)
; file offset: 0x0002082F   chunk: 0   fileIndex: 0
; instructions: 5  tables: 0  covered: 162/162

  0000: af 00 20 00 00 00 01 9d 01 00 00 01 3a 00 00 00 01 3c 00 00 00 0d 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: setTaskProps(58, 60)
  0020: af 00 20 00 00 00 04 ff 13 00 00 01 19 00 00 00 01 9b 01 00 00 0d 02 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = COPY_RESOURCE(411)
  0040: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 3a 00 00 00 02 ff 13 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 58, l[1])
  0064: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 3c 00 00 00 01 00 00 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 60, 0)
  0088: af 00 1a 00 00 00 01 a1 01 00 00 02 fe 13 00 00 0d 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: clearTaskList(l[0])
