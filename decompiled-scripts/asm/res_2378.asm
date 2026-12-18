; G-NOME script resource #2378 (script ordinal 833)
; script-image virtual address (relative): 0x00043F8C  size: 0x8A (138 bytes)
; file offset: 0x0005D641   chunk: 2   fileIndex: 0
; instructions: 4  tables: 0  covered: 138/138

  0000: af 00 1a 00 00 00 01 d5 01 00 00 01 54 09 00 00 0d 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DSStopWave(2388)
  001A: 5b 00 4a 00 00 00 12 00 00 00 02 44 08 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[2116])) goto L_043FF0 (else fallthrough; alternate target L_043FB8)
L_043FB8:
  002C: af 00 38 00 00 00 01 d4 01 00 00 01 55 09 00 00 01 10 27 00 00 01 00 00 00 00 01 00 00 00 00 01 aa 08 00 00 01 d0 07 00 00 01 01 00 00 00 0d 00 00 00 00 07 00 00 00 00
        ; EVAL_EXPR  ; eval: DSPlayWave(2389, 10000, 0, 0, 2218, 2000, 1)
L_043FF0:
  0064: af 00 26 00 00 00 01 51 09 00 00 01 62 00 00 00 0f 01 b6 00 00 00 01 4f 09 00 00 0e 00 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2385(-98, 182, 2383)
