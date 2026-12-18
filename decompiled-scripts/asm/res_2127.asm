; G-NOME script resource #2127 (script ordinal 622)
; script-image virtual address (relative): 0x00030350  size: 0x1B4 (436 bytes)
; file offset: 0x00049A05   chunk: 1   fileIndex: 0
; instructions: 15  tables: 0  covered: 436/436

  0000: 5b 00 20 00 00 00 1e 00 00 00 02 fe 13 00 00 10 26 0a 00 00 00 02 38 07 00 00 10 1e 00 00
        ; IF_EXPR  ; if !(!(l[0]) || !(g[1848])) goto L_030370 (else fallthrough; alternate target L_03036E)
L_03036E:
  001E: a2 00                                      RETURN         ; halt / return
L_030370:
  0020: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
  0032: af 00 26 00 00 00 04 01 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = GetProperty(l[0], 0)
  0058: 5b 00 5c 01 00 00 16 00 00 00 02 01 14 00 00 01 de 00 00 00 17 00
        ; IF_EXPR  ; if !(l[3] == 222) goto L_030504 (else fallthrough; alternate target L_0303BE)
L_0303BE:
  006E: af 00 26 00 00 00 04 02 14 00 00 01 44 00 00 00 02 38 07 00 00 01 00 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_HEADER_FIELD(g[1848], 0)
  0094: af 00 12 00 00 00 04 03 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = 0
L_0303F6:
  00A6: e3 00 0e 01 00 00 16 00 00 00 02 00 14 00 00 02 02 14 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[2] < l[4]) goto L_030504 (else fallthrough; alternate target L_03040C)
L_03040C:
  00BC: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 02 38 07 00 00 02 00 14 00 00 01 01 00 00 00 0d 06 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(g[1848], l[2], 1)
  00E6: 5b 00 ba 00 00 00 34 00 00 00 02 03 14 00 00 27 22 00 00 00 01 17 01 00 00 02 03 14 00 00 01 2d 00 00 00 0d 06 00 00 00 02 00 00 00 02 fe 13 00 00 17 1d 00
        ; IF_EXPR  ; if !(l[5] && GetProperty(l[5], 45) == l[0]) goto L_0304F0 (else fallthrough; alternate target L_03046A)
L_03046A:
  011A: af 00 24 00 00 00 01 74 01 00 00 02 03 14 00 00 01 71 00 00 00 02 ff 13 00 00 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[5], 113, l[1])
  013E: af 00 42 00 00 00 01 a3 01 00 00 02 03 14 00 00 01 e8 07 00 00 01 02 00 00 00 01 00 00 00 00 01 d0 07 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 0d 06 00 00 00 09 00 00 00 00
        ; EVAL_EXPR  ; eval: setCurrentTask(l[5], 2024, 2, 0, 2000, 0, 0, 0, 0)
  0180: af 00 20 00 00 00 01 7c 01 00 00 02 03 14 00 00 01 cf 06 00 00 0d 06 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetUpdateScript(l[5], 1743)
L_0304F0:
  01A0: af 00 0e 00 00 00 04 00 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[2]))++
  01AE: 68 00 f8 fe ff ff                          JMP            ; goto L_0303F6
