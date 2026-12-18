; G-NOME script resource #9289 (script ordinal 2233)
; script-image virtual address (relative): 0x000EE9E8  size: 0xB8 (184 bytes)
; file offset: 0x0010809D   chunk: 9   fileIndex: 0
; instructions: 8  tables: 0  covered: 184/184

  0000: 5b 00 30 00 00 00 16 00 00 00 02 fe 13 00 00 02 01 00 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[1]) goto L_0EEA18 (else fallthrough; alternate target L_0EE9FE)
L_0EE9FE:
  0016: af 00 1a 00 00 00 01 c9 08 00 00 01 a0 0f 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2249(4000)
L_0EEA18:
  0030: 5b 00 88 00 00 00 16 00 00 00 02 fe 13 00 00 02 8d 01 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[397]) goto L_0EEAA0 (else fallthrough; alternate target L_0EEA2E)
L_0EEA2E:
  0046: af 00 12 00 00 00 04 d7 03 00 00 01 4b 24 00 00 08 00
        ; EVAL_EXPR  ; eval: g[983] = 9291
  0058: 5b 00 3c 00 00 00 16 00 00 00 02 cd 03 00 00 02 01 00 00 00 17 00
        ; IF_EXPR  ; if !(g[973] == g[1]) goto L_0EEA7C (else fallthrough; alternate target L_0EEA56)
L_0EEA56:
  006E: af 00 20 00 00 00 01 4b 24 00 00 01 00 00 00 00 02 01 00 00 00 0e 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_9291(0, g[1])
  008E: 68 00 2a 00 00 00                          JMP            ; goto L_0EEAA0
L_0EEA7C:
  0094: af 00 24 00 00 00 01 54 01 00 00 02 c4 09 00 00 01 07 00 00 00 01 e8 03 00 00 0e 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_340(g[2500], 7, 1000)
