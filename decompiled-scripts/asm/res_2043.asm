; G-NOME script resource #2043 (script ordinal 538)
; script-image virtual address (relative): 0x0002B464  size: 0x2B0 (688 bytes)
; file offset: 0x00044B19   chunk: 1   fileIndex: 0
; instructions: 23  tables: 0  covered: 688/688

  0000: af 00 20 00 00 00 04 04 14 00 00 01 19 00 00 00 02 fe 13 00 00 0d 07 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = COPY_RESOURCE(l[0])
  0020: af 00 12 00 00 00 04 05 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = 0
  0032: 5b 00 28 00 00 00 16 00 00 00 02 02 14 00 00 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(l[4] == 1) goto L_02B4BE (else fallthrough; alternate target L_02B4AC)
L_02B4AC:
  0048: af 00 12 00 00 00 04 05 14 00 00 02 36 07 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = g[1846]
L_02B4BE:
  005A: af 00 24 00 00 00 01 74 01 00 00 02 04 14 00 00 01 00 00 00 00 02 03 14 00 00 0d 08 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[6], 0, l[5])
  007E: af 00 2e 00 00 00 01 fb 00 00 00 02 04 14 00 00 01 00 00 00 00 02 ff 13 00 00 02 05 14 00 00 02 00 14 00 00 0d 08 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: AddObject(l[6], 0, l[1], l[7], l[2])
  00AC: af 00 20 00 00 00 01 64 01 00 00 02 04 14 00 00 01 00 00 00 00 0d 08 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetGravity(l[6], 0)
  00CC: af 00 20 00 00 00 01 46 01 00 00 02 04 14 00 00 02 01 14 00 00 0d 08 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ObjectYaw(l[6], l[3])
  00EC: af 00 20 00 00 00 01 8c 01 00 00 02 04 14 00 00 01 01 00 00 00 0d 08 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: UpdatePosOrient(l[6], 1)
  010C: af 00 24 00 00 00 01 74 01 00 00 02 04 14 00 00 01 12 00 00 00 01 d0 07 00 00 0d 08 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[6], 18, 2000)
  0130: af 00 24 00 00 00 01 74 01 00 00 02 04 14 00 00 01 29 00 00 00 01 01 00 00 00 0d 08 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[6], 41, 1)
  0154: af 00 1c 00 00 00 04 06 14 00 00 01 7c 01 00 00 0e 09 00 00 00 00 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[8] = script_380()
  0170: af 00 24 00 00 00 01 74 01 00 00 02 04 14 00 00 01 35 00 00 00 02 06 14 00 00 0d 09 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[6], 53, l[8])
  0194: af 00 24 00 00 00 01 74 01 00 00 02 04 14 00 00 01 78 00 00 00 02 fe 13 00 00 0d 09 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[6], 120, l[0])
  01B8: af 00 1a 00 00 00 01 9c 01 00 00 02 04 14 00 00 0e 09 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_412(l[6])
  01D2: af 00 1a 00 00 00 01 75 06 00 00 02 04 14 00 00 0e 09 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1653(l[6])
  01EC: af 00 32 00 00 00 01 92 01 00 00 02 04 14 00 00 01 17 01 00 00 02 04 14 00 00 01 08 00 00 00 0d 09 00 00 00 02 00 00 00 0d 09 00 00 00 02 00 00 00 00
        ; EVAL_EXPR  ; eval: createAnimationList(l[6], GetProperty(l[6], 8))
  021E: 5b 00 60 00 00 00 16 00 00 00 02 03 14 00 00 01 ed 00 00 00 1c 00
        ; IF_EXPR  ; if !(l[5] != 237) goto L_02B6E2 (else fallthrough; alternate target L_02B698)
L_02B698:
  0234: af 00 1a 00 00 00 01 00 08 00 00 02 04 14 00 00 0e 09 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2048(l[6])
  024E: 5b 00 30 00 00 00 16 00 00 00 02 03 14 00 00 01 f0 00 00 00 19 00
        ; IF_EXPR  ; if !(l[5] < 240) goto L_02B6E2 (else fallthrough; alternate target L_02B6C8)
L_02B6C8:
  0264: af 00 1a 00 00 00 01 fa 07 00 00 02 04 14 00 00 0e 09 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2042(l[6])
L_02B6E2:
  027E: af 00 26 00 00 00 01 74 01 00 00 02 04 14 00 00 01 4d 00 00 00 01 01 00 00 00 0f 0d 09 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[6], 77, -1)
  02A4: a1 00 0c 00 00 00 02 04 14 00 00 00        RETURN_EXPR    ; return expr: l[6]
