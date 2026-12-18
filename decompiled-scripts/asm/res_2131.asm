; G-NOME script resource #2131 (script ordinal 626)
; script-image virtual address (relative): 0x000306BC  size: 0x12A (298 bytes)
; file offset: 0x00049D71   chunk: 1   fileIndex: 0
; instructions: 11  tables: 0  covered: 298/298

  0000: 5b 00 14 00 00 00 12 00 00 00 02 38 07 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[1848])) goto L_0306D0 (else fallthrough; alternate target L_0306CE)
L_0306CE:
  0012: a2 00                                      RETURN         ; halt / return
L_0306D0:
  0014: af 00 26 00 00 00 04 ff 13 00 00 01 44 00 00 00 02 38 07 00 00 01 00 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = ARRAY_HEADER_FIELD(g[1848], 0)
  003A: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
  004C: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
L_03071A:
  005E: e3 00 cc 00 00 00 16 00 00 00 02 01 14 00 00 02 ff 13 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[3] < l[1]) goto L_0307E6 (else fallthrough; alternate target L_030730)
L_030730:
  0074: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 02 38 07 00 00 02 01 14 00 00 01 01 00 00 00 0d 04 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(g[1848], l[3], 1)
  009E: 5b 00 78 00 00 00 58 00 00 00 02 00 14 00 00 27 22 00 00 00 01 17 01 00 00 02 00 14 00 00 01 00 00 00 00 0d 04 00 00 00 02 00 00 00 01 f0 00 00 00 19 1d 27 22 00 00 00 01 17 01 00 00 02 00 14 00 00 01 00 00 00 00 0d 04 00 00 00 02 00 00 00 01 ed 00 00 00 1c 1d 00
        ; IF_EXPR  ; if !(l[2] && GetProperty(l[2], 0) < 240 && GetProperty(l[2], 0) != 237) goto L_0307D2 (else fallthrough; alternate target L_0307B2)
L_0307B2:
  00F6: af 00 20 00 00 00 01 55 08 00 00 02 00 14 00 00 02 fe 13 00 00 0e 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2133(l[2], l[0])
L_0307D2:
  0116: af 00 0e 00 00 00 04 01 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[3]))++
  0124: 68 00 3a ff ff ff                          JMP            ; goto L_03071A
