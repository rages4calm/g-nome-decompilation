; G-NOME script resource #3855 (script ordinal 1025)
; script-image virtual address (relative): 0x0005F0BC  size: 0x6E (110 bytes)
; file offset: 0x00078771   chunk: 3   fileIndex: 0
; instructions: 3  tables: 0  covered: 110/110

  0000: af 00 20 00 00 00 01 44 01 00 00 02 fe 13 00 00 01 01 00 00 00 0d 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ObjectSetState(l[0], 1)
  0020: af 00 2a 00 00 00 04 ff 13 00 00 01 b6 01 00 00 02 fe 13 00 00 01 01 00 00 00 01 08 00 00 00 0e 02 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = script_438(l[0], 1, 8)
  004A: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 10 00 00 00 02 ff 13 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 16, l[1])
