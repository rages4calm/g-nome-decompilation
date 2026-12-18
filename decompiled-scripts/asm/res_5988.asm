; G-NOME script resource #5988 (script ordinal 1390)
; script-image virtual address (relative): 0x0007CE90  size: 0x1B4 (436 bytes)
; file offset: 0x00096545   chunk: 5   fileIndex: 0
; instructions: 16  tables: 0  covered: 436/436

  0000: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
  0012: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
  0024: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
L_07CEC6:
  0036: e3 00 7e 01 00 00 16 00 00 00 02 ff 13 00 00 02 19 07 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < g[1817]) goto L_07D044 (else fallthrough; alternate target L_07CEDC)
L_07CEDC:
  004C: 5b 00 54 01 00 00 16 00 00 00 04 0d 03 00 00 02 ff 13 00 00 03 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[781] + (l[1])*4)) goto L_07D030 (else fallthrough; alternate target L_07CEF2)
L_07CEF2:
  0062: 5b 00 3e 01 00 00 30 00 00 00 01 17 01 00 00 04 0d 03 00 00 02 ff 13 00 00 03 01 4e 00 00 00 0d 08 00 00 00 02 00 00 00 02 fe 13 00 00 17 00 00
        ; IF_EXPR  ; if !(GetProperty(*(uint32_t*)(&g[781] + (l[1])*4), 78) == l[0]) goto L_07D030 (else fallthrough; alternate target L_07CF22)
L_07CF22:
  0092: af 00 2a 00 00 00 01 31 08 00 00 04 0d 03 00 00 02 ff 13 00 00 03 01 00 00 00 00 01 00 00 00 00 0e 08 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2097(*(uint32_t*)(&g[781] + (l[1])*4), 0, 0)
  00BC: 5b 00 36 00 00 00 1c 00 00 00 04 0d 03 00 00 02 ff 13 00 00 03 02 13 07 00 00 17 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[781] + (l[1])*4) == g[1811]) goto L_07CF82 (else fallthrough; alternate target L_07CF68)
L_07CF68:
  00D8: af 00 1a 00 00 00 01 6e 03 00 00 02 cd 03 00 00 0e 08 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_878(g[973])
L_07CF82:
  00F2: 5b 00 ae 00 00 00 24 00 00 00 02 d6 03 00 00 27 12 00 00 00 01 08 02 00 00 0d 08 00 00 00 00 00 00 00 1d 00
        ; IF_EXPR  ; if !(g[982] && DPPlayerIsHost()) goto L_07D030 (else fallthrough; alternate target L_07CFA6)
L_07CFA6:
  0116: 5b 00 60 00 00 00 30 00 00 00 01 17 01 00 00 04 0d 03 00 00 02 ff 13 00 00 03 01 4d 00 00 00 0d 08 00 00 00 02 00 00 00 01 00 00 00 00 1c 00 00
        ; IF_EXPR  ; if !(GetProperty(*(uint32_t*)(&g[781] + (l[1])*4), 77) != 0) goto L_07D006 (else fallthrough; alternate target L_07CFD6)
L_07CFD6:
  0146: af 00 2a 00 00 00 01 74 01 00 00 04 0d 03 00 00 02 ff 13 00 00 03 01 8f 00 00 00 01 98 3a 00 00 0d 08 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(*(uint32_t*)(&g[781] + (l[1])*4), 143, 15000)
  0170: 68 00 30 00 00 00                          JMP            ; goto L_07D030
L_07D006:
  0176: af 00 2a 00 00 00 01 74 01 00 00 04 0d 03 00 00 02 ff 13 00 00 03 01 8f 00 00 00 01 00 00 00 00 0d 08 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(*(uint32_t*)(&g[781] + (l[1])*4), 143, 0)
L_07D030:
  01A0: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  01AE: 68 00 88 fe ff ff                          JMP            ; goto L_07CEC6
