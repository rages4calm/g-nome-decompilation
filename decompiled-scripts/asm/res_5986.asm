; G-NOME script resource #5986 (script ordinal 1389)
; script-image virtual address (relative): 0x0007CAC6  size: 0x136 (310 bytes)
; file offset: 0x0009617B   chunk: 5   fileIndex: 0
; instructions: 7  tables: 0  covered: 310/310

  0000: 5b 00 36 01 00 00 24 00 00 00 02 d6 03 00 00 27 12 00 00 00 01 08 02 00 00 0d 00 00 00 00 00 00 00 00 1d 00
        ; IF_EXPR  ; if !(g[982] && DPPlayerIsHost()) goto L_07CBFC (else fallthrough; alternate target L_07CAEA)
L_07CAEA:
  0024: af 00 34 00 00 00 04 fe 13 00 00 01 52 00 00 00 02 38 07 00 00 01 13 02 00 00 0d 01 00 00 00 00 00 00 00 01 01 00 00 00 0d 01 00 00 00 03 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = ARRAY_GET(g[1848], NetDPGetLocalID(), 1)
  0058: 5b 00 aa 00 00 00 3e 00 00 00 02 fe 13 00 00 27 2b 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 81 00 00 00 0d 01 00 00 00 02 00 00 00 01 17 02 00 00 0d 01 00 00 00 00 00 00 00 18 1d 00 00
        ; IF_EXPR  ; if !(l[0] && GetProperty(l[0], 129) <= NetDPGetTarget()) goto L_07CBC8 (else fallthrough; alternate target L_07CB5C)
L_07CB5C:
  0096: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 64 00 00 00 01 00 00 00 00 0d 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 100, 0)
  00BA: af 00 2e 00 00 00 01 1e 08 00 00 02 fe 13 00 00 01 1d 02 00 00 0d 01 00 00 00 00 00 00 00 01 00 00 00 00 0e 01 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2078(l[0], NetDPGetKiller(), 0)
  00E8: af 00 1a 00 00 00 01 64 17 00 00 02 fe 13 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_5988(l[0])
L_07CBC8:
  0102: af 00 34 00 00 00 01 14 02 00 00 02 fe 13 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 02 c7 07 00 00 0d 01 00 00 00 06 00 00 00 00 00
        ; EVAL_EXPR  ; eval: NetDPProcessMessage(l[0], 0, 0, 0, 0, g[1991])
