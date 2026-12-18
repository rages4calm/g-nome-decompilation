; G-NOME script resource #5968 (script ordinal 1371)
; script-image virtual address (relative): 0x0007B6CA  size: 0x118 (280 bytes)
; file offset: 0x00094D7F   chunk: 5   fileIndex: 0
; instructions: 7  tables: 0  covered: 280/280

  0000: af 00 34 00 00 00 04 fe 13 00 00 01 52 00 00 00 02 38 07 00 00 01 13 02 00 00 0d 01 00 00 00 00 00 00 00 01 01 00 00 00 0d 01 00 00 00 03 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = ARRAY_GET(g[1848], NetDPGetLocalID(), 1)
  0034: 5b 00 e4 00 00 00 10 00 00 00 02 fe 13 00 00 00
        ; IF_EXPR  ; if !(l[0]) goto L_07B7E2 (else fallthrough; alternate target L_07B70E)
L_07B70E:
  0044: af 00 3a 00 00 00 04 ff 13 00 00 01 14 02 00 00 02 fe 13 00 00 01 22 00 00 00 01 0c 00 00 00 01 18 00 00 00 01 1b 00 00 00 02 c7 07 00 00 0d 02 00 00 00 06 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = NetDPProcessMessage(l[0], 34, 12, 24, 27, g[1991])
  007E: af 00 32 00 00 00 01 7d 01 00 00 02 fe 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 22 00 00 00 0d 02 00 00 00 02 00 00 00 0d 02 00 00 00 02 00 00 00 00
        ; EVAL_EXPR  ; eval: SetVelocityForward(l[0], GetProperty(l[0], 34))
  00B0: af 00 20 00 00 00 01 8c 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: UpdatePosOrient(l[0], 0)
  00D0: 5b 00 48 00 00 00 24 00 00 00 02 d6 03 00 00 27 12 00 00 00 01 08 02 00 00 0d 02 00 00 00 00 00 00 00 1d 00
        ; IF_EXPR  ; if !(g[982] && DPPlayerIsHost()) goto L_07B7E2 (else fallthrough; alternate target L_07B7BE)
L_07B7BE:
  00F4: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 8f 00 00 00 01 98 3a 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 143, 15000)
