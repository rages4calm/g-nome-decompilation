; G-NOME script resource #8729 (script ordinal 1862)
; script-image virtual address (relative): 0x000C5FD8  size: 0x15E (350 bytes)
; file offset: 0x000DF68D   chunk: 8   fileIndex: 0
; instructions: 12  tables: 0  covered: 350/350

  0000: 5b 00 5e 01 00 00 2e 00 00 00 02 ff 13 00 00 02 01 00 00 00 17 27 15 00 00 00 02 fe 13 00 00 04 0d 00 00 00 01 00 00 00 00 03 17 1d 00 00
        ; IF_EXPR  ; if !(l[1] == g[1] && l[0] == *(uint32_t*)(&g[13] + (0)*4)) goto L_0C6136 (else fallthrough; alternate target L_0C6006)
L_0C6006:
  002E: af 00 24 00 00 00 01 74 01 00 00 02 01 00 00 00 01 23 00 00 00 01 3c 00 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[1], 35, 60)
  0052: af 00 24 00 00 00 01 74 01 00 00 02 01 00 00 00 01 45 00 00 00 01 00 00 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[1], 69, 0)
  0076: af 00 2a 00 00 00 01 74 01 00 00 04 0d 00 00 00 01 00 00 00 00 03 01 23 00 00 00 01 28 00 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(*(uint32_t*)(&g[13] + (0)*4), 35, 40)
  00A0: af 00 26 00 00 00 01 08 08 00 00 04 0d 00 00 00 01 00 00 00 00 03 01 05 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2056(*(uint32_t*)(&g[13] + (0)*4), 5)
  00C6: af 00 12 00 00 00 04 d8 03 00 00 01 0e 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[984] = 14
  00D8: af 00 1a 00 00 00 01 fe 09 00 00 01 01 00 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2558(1)
  00F2: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
L_0C60DC:
  0104: e3 00 5a 00 00 00 16 00 00 00 02 00 14 00 00 01 04 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[2] < 4) goto L_0C6136 (else fallthrough; alternate target L_0C60F2)
L_0C60F2:
  011A: af 00 30 00 00 00 01 27 09 00 00 04 35 00 00 00 02 00 14 00 00 03 04 0d 00 00 00 01 00 00 00 00 03 01 02 00 00 00 0e 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2343(*(uint32_t*)(&g[53] + (l[2])*4), *(uint32_t*)(&g[13] + (0)*4), 2)
  014A: af 00 0e 00 00 00 04 00 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[2]))++
  0158: 68 00 ac ff ff ff                          JMP            ; goto L_0C60DC
