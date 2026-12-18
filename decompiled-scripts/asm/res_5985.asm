; G-NOME script resource #5985 (script ordinal 1388)
; script-image virtual address (relative): 0x0007C9B4  size: 0x112 (274 bytes)
; file offset: 0x00096069   chunk: 5   fileIndex: 0
; instructions: 6  tables: 0  covered: 274/274

  0000: 5b 00 12 01 00 00 24 00 00 00 02 d6 03 00 00 27 12 00 00 00 01 08 02 00 00 0d 00 00 00 00 00 00 00 00 1d 00
        ; IF_EXPR  ; if !(g[982] && DPPlayerIsHost()) goto L_07CAC6 (else fallthrough; alternate target L_07C9D8)
L_07C9D8:
  0024: af 00 34 00 00 00 04 fe 13 00 00 01 52 00 00 00 02 38 07 00 00 01 13 02 00 00 0d 01 00 00 00 00 00 00 00 01 01 00 00 00 0d 01 00 00 00 03 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = ARRAY_GET(g[1848], NetDPGetLocalID(), 1)
  0058: 5b 00 86 00 00 00 3e 00 00 00 02 fe 13 00 00 27 2b 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 81 00 00 00 0d 01 00 00 00 02 00 00 00 01 17 02 00 00 0d 01 00 00 00 00 00 00 00 18 1d 00 00
        ; IF_EXPR  ; if !(l[0] && GetProperty(l[0], 129) <= NetDPGetTarget()) goto L_07CA92 (else fallthrough; alternate target L_07CA4A)
L_07CA4A:
  0096: af 00 2e 00 00 00 01 1e 08 00 00 02 fe 13 00 00 01 1d 02 00 00 0d 01 00 00 00 00 00 00 00 01 00 00 00 00 0e 01 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2078(l[0], NetDPGetKiller(), 0)
  00C4: af 00 1a 00 00 00 01 64 17 00 00 02 fe 13 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_5988(l[0])
L_07CA92:
  00DE: af 00 34 00 00 00 01 14 02 00 00 02 fe 13 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 02 c7 07 00 00 0d 01 00 00 00 06 00 00 00 00 00
        ; EVAL_EXPR  ; eval: NetDPProcessMessage(l[0], 0, 0, 0, 0, g[1991])
