; G-NOME script resource #1970 (script ordinal 467)
; script-image virtual address (relative): 0x000235F4  size: 0x84 (132 bytes)
; file offset: 0x0003CCA9   chunk: 1   fileIndex: 0
; instructions: 6  tables: 0  covered: 132/132

  0000: 5b 00 44 00 00 00 16 00 00 00 02 1b 07 00 00 01 4c 1d 00 00 19 00
        ; IF_EXPR  ; if !(g[1819] < 7500) goto L_023638 (else fallthrough; alternate target L_02360A)
L_02360A:
  0016: af 00 14 00 00 00 04 1b 07 00 00 28 01 4c 1d 00 00 12 08 00
        ; EVAL_EXPR  ; eval: g[1819] = &g[1819] + 7500
  002A: af 00 1a 00 00 00 01 60 01 00 00 02 1b 07 00 00 0d 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: SetCameraYaw(g[1819])
L_023638:
  0044: af 00 1a 00 00 00 01 ca 04 00 00 02 cd 03 00 00 0e 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1226(g[973])
  005E: 5b 00 26 00 00 00 10 00 00 00 02 1b 07 00 00 00
        ; IF_EXPR  ; if !(g[1819]) goto L_023678 (else fallthrough; alternate target L_023662)
L_023662:
  006E: af 00 16 00 00 00 01 c9 04 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1225()
