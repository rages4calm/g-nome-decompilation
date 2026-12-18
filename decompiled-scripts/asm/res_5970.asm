; G-NOME script resource #5970 (script ordinal 1373)
; script-image virtual address (relative): 0x0007B906  size: 0x17A (378 bytes)
; file offset: 0x00094FBB   chunk: 5   fileIndex: 0
; instructions: 9  tables: 0  covered: 378/378

  0000: af 00 34 00 00 00 04 fe 13 00 00 01 52 00 00 00 02 38 07 00 00 01 13 02 00 00 0d 01 00 00 00 00 00 00 00 01 01 00 00 00 0d 01 00 00 00 03 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = ARRAY_GET(g[1848], NetDPGetLocalID(), 1)
  0034: 5b 00 46 01 00 00 10 00 00 00 02 fe 13 00 00 00
        ; IF_EXPR  ; if !(l[0]) goto L_07BA80 (else fallthrough; alternate target L_07B94A)
L_07B94A:
  0044: 5b 00 68 00 00 00 48 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 85 00 00 00 0d 01 00 00 00 02 00 00 00 27 22 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 8f 00 00 00 0d 01 00 00 00 02 00 00 00 01 00 00 00 00 18 1d 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 133) && GetProperty(l[0], 143) <= 0) goto L_07B9B2 (else fallthrough; alternate target L_07B992)
L_07B992:
  008C: af 00 20 00 00 00 01 55 08 00 00 02 fe 13 00 00 01 01 00 00 00 0e 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2133(l[0], 1)
L_07B9B2:
  00AC: af 00 34 00 00 00 01 14 02 00 00 02 fe 13 00 00 01 22 00 00 00 01 0c 00 00 00 01 18 00 00 00 01 1b 00 00 00 02 c7 07 00 00 0d 01 00 00 00 06 00 00 00 00 00
        ; EVAL_EXPR  ; eval: NetDPProcessMessage(l[0], 34, 12, 24, 27, g[1991])
  00E0: af 00 32 00 00 00 01 7d 01 00 00 02 fe 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 22 00 00 00 0d 01 00 00 00 02 00 00 00 0d 01 00 00 00 02 00 00 00 00
        ; EVAL_EXPR  ; eval: SetVelocityForward(l[0], GetProperty(l[0], 34))
  0112: af 00 20 00 00 00 01 8c 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: UpdatePosOrient(l[0], 0)
  0132: 5b 00 48 00 00 00 24 00 00 00 02 d6 03 00 00 27 12 00 00 00 01 08 02 00 00 0d 01 00 00 00 00 00 00 00 1d 00
        ; IF_EXPR  ; if !(g[982] && DPPlayerIsHost()) goto L_07BA80 (else fallthrough; alternate target L_07BA5C)
L_07BA5C:
  0156: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 8f 00 00 00 01 98 3a 00 00 0d 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 143, 15000)
