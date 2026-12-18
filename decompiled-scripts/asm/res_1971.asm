; G-NOME script resource #1971 (script ordinal 468)
; script-image virtual address (relative): 0x00023678  size: 0x86 (134 bytes)
; file offset: 0x0003CD2D   chunk: 1   fileIndex: 0
; instructions: 6  tables: 0  covered: 134/134

  0000: 5b 00 46 00 00 00 18 00 00 00 02 1b 07 00 00 01 4c 1d 00 00 0f 1b 00 00
        ; IF_EXPR  ; if !(g[1819] > -7500) goto L_0236BE (else fallthrough; alternate target L_023690)
L_023690:
  0018: af 00 14 00 00 00 04 1b 07 00 00 28 01 4c 1d 00 00 13 08 00
        ; EVAL_EXPR  ; eval: g[1819] = &g[1819] - 7500
  002C: af 00 1a 00 00 00 01 60 01 00 00 02 1b 07 00 00 0d 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: SetCameraYaw(g[1819])
L_0236BE:
  0046: af 00 1a 00 00 00 01 ca 04 00 00 02 cd 03 00 00 0e 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1226(g[973])
  0060: 5b 00 26 00 00 00 10 00 00 00 02 1b 07 00 00 00
        ; IF_EXPR  ; if !(g[1819]) goto L_0236FE (else fallthrough; alternate target L_0236E8)
L_0236E8:
  0070: af 00 16 00 00 00 01 c9 04 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1225()
