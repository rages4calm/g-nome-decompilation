; G-NOME script resource #5972 (script ordinal 1375)
; script-image virtual address (relative): 0x0007BB54  size: 0xF8 (248 bytes)
; file offset: 0x00095209   chunk: 5   fileIndex: 0
; instructions: 5  tables: 0  covered: 248/248

  0000: af 00 34 00 00 00 04 fe 13 00 00 01 52 00 00 00 02 38 07 00 00 01 13 02 00 00 0d 01 00 00 00 00 00 00 00 01 01 00 00 00 0d 01 00 00 00 03 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = ARRAY_GET(g[1848], NetDPGetLocalID(), 1)
  0034: 5b 00 90 00 00 00 3e 00 00 00 02 fe 13 00 00 27 2b 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 81 00 00 00 0d 01 00 00 00 02 00 00 00 01 17 02 00 00 0d 01 00 00 00 00 00 00 00 18 1d 00 00
        ; IF_EXPR  ; if !(l[0] && GetProperty(l[0], 129) <= NetDPGetTarget()) goto L_07BC18 (else fallthrough; alternate target L_07BBC6)
L_07BBC6:
  0072: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 64 00 00 00 01 00 00 00 00 0d 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 100, 0)
  0096: af 00 2e 00 00 00 01 1e 08 00 00 02 fe 13 00 00 01 1d 02 00 00 0d 01 00 00 00 00 00 00 00 01 01 00 00 00 0e 01 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2078(l[0], NetDPGetKiller(), 1)
L_07BC18:
  00C4: af 00 34 00 00 00 01 14 02 00 00 02 fe 13 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 02 c7 07 00 00 0d 01 00 00 00 06 00 00 00 00 00
        ; EVAL_EXPR  ; eval: NetDPProcessMessage(l[0], 0, 0, 0, 0, g[1991])
