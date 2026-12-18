; G-NOME script resource #5977 (script ordinal 1380)
; script-image virtual address (relative): 0x0007C2B0  size: 0x1E4 (484 bytes)
; file offset: 0x00095965   chunk: 5   fileIndex: 0
; instructions: 14  tables: 0  covered: 484/484

  0000: af 00 34 00 00 00 04 fe 13 00 00 01 52 00 00 00 02 38 07 00 00 01 17 02 00 00 0d 01 00 00 00 00 00 00 00 01 01 00 00 00 0d 01 00 00 00 03 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = ARRAY_GET(g[1848], NetDPGetTarget(), 1)
  0034: af 00 34 00 00 00 04 ff 13 00 00 01 52 00 00 00 02 38 07 00 00 01 13 02 00 00 0d 02 00 00 00 00 00 00 00 01 01 00 00 00 0d 02 00 00 00 03 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = ARRAY_GET(g[1848], NetDPGetLocalID(), 1)
  0068: 5b 00 32 01 00 00 10 00 00 00 02 fe 13 00 00 00
        ; IF_EXPR  ; if !(l[0]) goto L_07C44A (else fallthrough; alternate target L_07C328)
L_07C328:
  0078: 5b 00 a4 00 00 00 46 00 00 00 02 ff 13 00 00 27 0f 00 00 00 02 ff 13 00 00 02 22 07 00 00 1c 1d 27 22 00 00 00 01 17 01 00 00 02 ff 13 00 00 01 7e 00 00 00 0d 02 00 00 00 02 00 00 00 02 fe 13 00 00 17 1d 00 00
        ; IF_EXPR  ; if !(l[1] && l[1] != g[1826] && GetProperty(l[1], 126) == l[0]) goto L_07C3CC (else fallthrough; alternate target L_07C36E)
L_07C36E:
  00BE: af 00 24 00 00 00 01 b2 08 00 00 02 ff 13 00 00 01 00 00 00 00 01 00 00 00 00 0e 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2226(l[1], 0, 0)
  00E2: af 00 34 00 00 00 01 14 02 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 02 c7 07 00 00 0d 02 00 00 00 06 00 00 00 00 00
        ; EVAL_EXPR  ; eval: NetDPProcessMessage(0, 0, 0, 0, 0, g[1991])
  0116: 68 00 7e 00 00 00                          JMP            ; goto L_07C444
L_07C3CC:
  011C: af 00 34 00 00 00 01 14 02 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 02 c7 07 00 00 0d 02 00 00 00 06 00 00 00 00 00
        ; EVAL_EXPR  ; eval: NetDPProcessMessage(0, 0, 0, 0, 0, g[1991])
  0150: af 00 24 00 00 00 01 74 01 00 00 02 ff 13 00 00 01 7e 00 00 00 01 00 00 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[1], 126, 0)
  0174: af 00 20 00 00 00 01 c1 08 00 00 02 fe 13 00 00 01 00 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2241(l[0], 0)
L_07C444:
  0194: 68 00 50 00 00 00                          JMP            ; goto L_07C494
L_07C44A:
  019A: 5b 00 4a 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_07C494 (else fallthrough; alternate target L_07C45A)
L_07C45A:
  01AA: af 00 20 00 00 00 01 44 01 00 00 02 ff 13 00 00 01 00 00 00 00 0d 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ObjectSetState(l[1], 0)
  01CA: af 00 1a 00 00 00 01 25 08 00 00 02 ff 13 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2085(l[1])
