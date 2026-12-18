; G-NOME script resource #1697 (script ordinal 312)
; script-image virtual address (relative): 0x0001BAC8  size: 0x14A (330 bytes)
; file offset: 0x0003517D   chunk: 1   fileIndex: 0
; instructions: 10  tables: 0  covered: 330/330

  0000: af 00 20 00 00 00 04 01 14 00 00 01 19 00 00 00 01 f2 04 00 00 0d 04 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = COPY_RESOURCE(1266)
  0020: 5b 00 1e 01 00 00 10 00 00 00 02 01 14 00 00 00
        ; IF_EXPR  ; if !(l[3]) goto L_01BC06 (else fallthrough; alternate target L_01BAF8)
L_01BAF8:
  0030: af 00 2e 00 00 00 01 fb 00 00 00 02 01 14 00 00 01 00 00 00 00 02 fe 13 00 00 02 ff 13 00 00 02 00 14 00 00 0d 04 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: AddObject(l[3], 0, l[0], l[1], l[2])
  005E: af 00 20 00 00 00 01 75 01 00 00 02 01 14 00 00 01 0a 00 00 00 0d 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetRadius(l[3], 10)
  007E: af 00 2e 00 00 00 01 12 08 00 00 02 01 14 00 00 01 00 00 00 00 01 e8 03 00 00 01 e8 03 00 00 01 00 00 00 00 0e 04 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2066(l[3], 0, 1000, 1000, 0)
  00AC: af 00 26 00 00 00 01 13 08 00 00 02 01 14 00 00 01 88 13 00 00 0f 01 40 1f 00 00 0e 04 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2067(l[3], -5000, 8000)
  00D2: af 00 24 00 00 00 01 74 01 00 00 02 01 14 00 00 01 2d 00 00 00 01 00 00 00 00 0d 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[3], 45, 0)
  00F6: af 00 24 00 00 00 01 74 01 00 00 02 01 14 00 00 01 2c 00 00 00 01 32 00 00 00 0d 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[3], 44, 50)
  011A: af 00 24 00 00 00 01 74 01 00 00 02 01 14 00 00 01 2a 00 00 00 01 00 00 00 00 0d 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[3], 42, 0)
L_01BC06:
  013E: a1 00 0c 00 00 00 02 01 14 00 00 00        RETURN_EXPR    ; return expr: l[3]
