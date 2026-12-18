; G-NOME script resource #2335 (script ordinal 796)
; script-image virtual address (relative): 0x000417C0  size: 0x1CC (460 bytes)
; file offset: 0x0005AE75   chunk: 2   fileIndex: 0
; instructions: 16  tables: 0  covered: 460/460

  0000: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
  0012: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
  0024: af 00 26 00 00 00 04 02 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 28 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = GetProperty(l[0], 40)
  004A: af 00 12 00 00 00 04 03 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = 0
  005C: af 00 12 00 00 00 04 04 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = 0
L_04182E:
  006E: e3 00 40 01 00 00 16 00 00 00 02 00 14 00 00 01 96 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[2] < 150) goto L_04196E (else fallthrough; alternate target L_041844)
L_041844:
  0084: af 00 26 00 00 00 04 01 14 00 00 01 2e 01 00 00 02 18 07 00 00 02 00 14 00 00 0d 07 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = ListGetElem(g[1816], l[2])
  00AA: 5b 00 f0 00 00 00 90 00 00 00 02 01 14 00 00 27 1d 00 00 00 01 17 01 00 00 02 01 14 00 00 01 4d 00 00 00 0d 07 00 00 00 02 00 00 00 10 1d 27 1d 00 00 00 01 17 01 00 00 02 01 14 00 00 01 76 00 00 00 0d 07 00 00 00 02 00 00 00 10 1d 27 22 00 00 00 01 17 01 00 00 02 01 14 00 00 01 00 00 00 00 0d 07 00 00 00 02 00 00 00 01 f0 00 00 00 19 1d 27 1c 00 00 00 01 17 01 00 00 02 01 14 00 00 01 43 00 00 00 0d 07 00 00 00 02 00 00 00 1d 00
        ; IF_EXPR  ; if !(l[3] && !(GetProperty(l[3], 77)) && !(GetProperty(l[3], 118)) && GetProperty(l[3], 0) < 240 && GetProperty(l[3], 67)) goto L_04195A (else fallthrough; alternate target L_0418FA)
L_0418FA:
  013A: af 00 26 00 00 00 04 03 14 00 00 01 3d 01 00 00 02 fe 13 00 00 02 01 14 00 00 0d 07 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = ObjectDistance(l[0], l[3])
  0160: 5b 00 3a 00 00 00 16 00 00 00 02 03 14 00 00 02 02 14 00 00 19 00
        ; IF_EXPR  ; if !(l[5] < l[4]) goto L_04195A (else fallthrough; alternate target L_041936)
L_041936:
  0176: af 00 12 00 00 00 04 02 14 00 00 02 03 14 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = l[5]
  0188: af 00 12 00 00 00 04 04 14 00 00 02 01 14 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = l[3]
L_04195A:
  019A: af 00 0e 00 00 00 04 00 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[2]))++
  01A8: 68 00 c6 fe ff ff                          JMP            ; goto L_04182E
L_04196E:
  01AE: af 00 12 00 00 00 04 ff 13 00 00 02 02 14 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = l[4]
  01C0: a1 00 0c 00 00 00 02 04 14 00 00 00        RETURN_EXPR    ; return expr: l[6]
