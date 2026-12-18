; G-NOME script resource #1696 (script ordinal 311)
; script-image virtual address (relative): 0x0001B93A  size: 0x18E (398 bytes)
; file offset: 0x00034FEF   chunk: 1   fileIndex: 0
; instructions: 12  tables: 0  covered: 398/398

  0000: af 00 20 00 00 00 04 02 14 00 00 01 19 00 00 00 02 fe 13 00 00 0d 05 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = COPY_RESOURCE(l[0])
  0020: 5b 00 62 01 00 00 10 00 00 00 02 02 14 00 00 00
        ; IF_EXPR  ; if !(l[4]) goto L_01BABC (else fallthrough; alternate target L_01B96A)
L_01B96A:
  0030: af 00 2e 00 00 00 01 fb 00 00 00 02 02 14 00 00 01 00 00 00 00 02 ff 13 00 00 02 00 14 00 00 02 01 14 00 00 0d 05 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: AddObject(l[4], 0, l[1], l[2], l[3])
  005E: af 00 24 00 00 00 01 57 01 00 00 02 02 14 00 00 01 00 00 00 00 01 02 00 00 00 0d 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetAnimatedTexture(l[4], 0, 2)
  0082: af 00 20 00 00 00 01 7b 01 00 00 02 02 14 00 00 01 00 00 00 00 0d 05 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetTextureFrame(l[4], 0)
  00A2: af 00 20 00 00 00 01 75 01 00 00 02 02 14 00 00 01 0a 00 00 00 0d 05 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetRadius(l[4], 10)
  00C2: af 00 2e 00 00 00 01 12 08 00 00 02 02 14 00 00 01 00 00 00 00 01 e8 03 00 00 01 e8 03 00 00 01 00 00 00 00 0e 05 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2066(l[4], 0, 1000, 1000, 0)
  00F0: af 00 26 00 00 00 01 13 08 00 00 02 02 14 00 00 01 88 13 00 00 0f 01 40 1f 00 00 0e 05 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2067(l[4], -5000, 8000)
  0116: af 00 24 00 00 00 01 74 01 00 00 02 02 14 00 00 01 2d 00 00 00 01 00 00 00 00 0d 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[4], 45, 0)
  013A: af 00 24 00 00 00 01 74 01 00 00 02 02 14 00 00 01 2c 00 00 00 01 32 00 00 00 0d 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[4], 44, 50)
  015E: af 00 24 00 00 00 01 74 01 00 00 02 02 14 00 00 01 2a 00 00 00 01 00 00 00 00 0d 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[4], 42, 0)
L_01BABC:
  0182: a1 00 0c 00 00 00 02 02 14 00 00 00        RETURN_EXPR    ; return expr: l[4]
