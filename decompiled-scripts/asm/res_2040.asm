; G-NOME script resource #2040 (script ordinal 535)
; script-image virtual address (relative): 0x0002AF54  size: 0x148 (328 bytes)
; file offset: 0x00044609   chunk: 1   fileIndex: 0
; instructions: 12  tables: 0  covered: 328/328

  0000: af 00 20 00 00 00 04 04 14 00 00 01 19 00 00 00 02 fe 13 00 00 0d 07 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = COPY_RESOURCE(l[0])
  0020: af 00 12 00 00 00 04 05 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = 0
  0032: 5b 00 28 00 00 00 16 00 00 00 02 02 14 00 00 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(l[4] == 1) goto L_02AFAE (else fallthrough; alternate target L_02AF9C)
L_02AF9C:
  0048: af 00 12 00 00 00 04 05 14 00 00 02 36 07 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = g[1846]
L_02AFAE:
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
  010C: 5b 00 30 00 00 00 16 00 00 00 02 03 14 00 00 01 f0 00 00 00 19 00
        ; IF_EXPR  ; if !(l[5] < 240) goto L_02B090 (else fallthrough; alternate target L_02B076)
L_02B076:
  0122: af 00 1a 00 00 00 01 fa 07 00 00 02 04 14 00 00 0e 08 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2042(l[6])
L_02B090:
  013C: a1 00 0c 00 00 00 02 04 14 00 00 00        RETURN_EXPR    ; return expr: l[6]
