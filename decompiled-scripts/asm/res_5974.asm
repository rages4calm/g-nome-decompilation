; G-NOME script resource #5974 (script ordinal 1377)
; script-image virtual address (relative): 0x0007BD9C  size: 0x264 (612 bytes)
; file offset: 0x00095451   chunk: 5   fileIndex: 0
; instructions: 15  tables: 0  covered: 612/612

  0000: af 00 34 00 00 00 04 fe 13 00 00 01 52 00 00 00 02 38 07 00 00 01 13 02 00 00 0d 01 00 00 00 00 00 00 00 01 01 00 00 00 0d 01 00 00 00 03 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = ARRAY_GET(g[1848], NetDPGetLocalID(), 1)
  0034: af 00 34 00 00 00 04 ff 13 00 00 01 52 00 00 00 02 38 07 00 00 01 17 02 00 00 0d 02 00 00 00 00 00 00 00 01 01 00 00 00 0d 02 00 00 00 03 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = ARRAY_GET(g[1848], NetDPGetTarget(), 1)
  0068: 5b 00 c8 01 00 00 1c 00 00 00 02 fe 13 00 00 27 09 00 00 00 02 ff 13 00 00 1d 00 00
        ; IF_EXPR  ; if !(l[0] && l[1]) goto L_07BFCC (else fallthrough; alternate target L_07BE20)
L_07BE20:
  0084: 5b 00 a6 01 00 00 24 00 00 00 02 d6 03 00 00 27 12 00 00 00 01 08 02 00 00 0d 02 00 00 00 00 00 00 00 1d 00
        ; IF_EXPR  ; if !(g[982] && DPPlayerIsHost()) goto L_07BFC6 (else fallthrough; alternate target L_07BE44)
L_07BE44:
  00A8: 5b 00 4e 01 00 00 60 00 00 00 01 17 01 00 00 02 ff 13 00 00 01 4d 00 00 00 0d 02 00 00 00 02 00 00 00 01 00 00 00 00 17 26 35 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 4d 00 00 00 0d 02 00 00 00 02 00 00 00 01 17 01 00 00 02 ff 13 00 00 01 4d 00 00 00 0d 02 00 00 00 02 00 00 00 17 1e 00
        ; IF_EXPR  ; if !(GetProperty(l[1], 77) == 0 || GetProperty(l[0], 77) == GetProperty(l[1], 77)) goto L_07BF92 (else fallthrough; alternate target L_07BEA4)
L_07BEA4:
  0108: 5b 00 90 00 00 00 32 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 81 00 00 00 0d 02 00 00 00 02 00 00 00 01 25 02 00 00 0d 02 00 00 00 00 00 00 00 18 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 129) <= NetDPGetInstance()) goto L_07BF34 (else fallthrough; alternate target L_07BED6)
L_07BED6:
  013A: af 00 24 00 00 00 01 c0 08 00 00 02 fe 13 00 00 02 ff 13 00 00 01 01 00 00 00 0e 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2240(l[0], l[1], 1)
  015E: af 00 34 00 00 00 01 14 02 00 00 02 fe 13 00 00 01 01 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 02 c7 07 00 00 0d 02 00 00 00 06 00 00 00 00 00
        ; EVAL_EXPR  ; eval: NetDPProcessMessage(l[0], 1, 0, 0, 0, g[1991])
  0192: 68 00 3a 00 00 00                          JMP            ; goto L_07BF68
L_07BF34:
  0198: af 00 34 00 00 00 01 14 02 00 00 02 fe 13 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 02 c7 07 00 00 0d 02 00 00 00 06 00 00 00 00 00
        ; EVAL_EXPR  ; eval: NetDPProcessMessage(l[0], 0, 0, 0, 0, g[1991])
L_07BF68:
  01CC: af 00 24 00 00 00 01 74 01 00 00 02 ff 13 00 00 01 8f 00 00 00 01 20 4e 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[1], 143, 20000)
  01F0: 68 00 3a 00 00 00                          JMP            ; goto L_07BFC6
L_07BF92:
  01F6: af 00 34 00 00 00 01 14 02 00 00 02 fe 13 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 02 c7 07 00 00 0d 02 00 00 00 06 00 00 00 00 00
        ; EVAL_EXPR  ; eval: NetDPProcessMessage(l[0], 0, 0, 0, 0, g[1991])
L_07BFC6:
  022A: 68 00 3a 00 00 00                          JMP            ; goto L_07C000
L_07BFCC:
  0230: af 00 34 00 00 00 01 14 02 00 00 02 fe 13 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 02 c7 07 00 00 0d 02 00 00 00 06 00 00 00 00 00
        ; EVAL_EXPR  ; eval: NetDPProcessMessage(l[0], 0, 0, 0, 0, g[1991])
