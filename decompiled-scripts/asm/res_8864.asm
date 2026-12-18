; G-NOME script resource #8864 (script ordinal 1960)
; script-image virtual address (relative): 0x000CE986  size: 0xBA (186 bytes)
; file offset: 0x000E803B   chunk: 8   fileIndex: 0
; instructions: 6  tables: 0  covered: 186/186

  0000: 5b 00 ba 00 00 00 32 00 00 00 02 fe 13 00 00 27 0f 00 00 00 02 fe 13 00 00 02 c9 02 00 00 17 1d 27 0f 00 00 00 02 ff 13 00 00 02 02 00 00 00 17 1d 00
        ; IF_EXPR  ; if !(l[0] && l[0] == g[713] && l[1] == g[2]) goto L_0CEA40 (else fallthrough; alternate target L_0CE9B8)
L_0CE9B8:
  0032: af 00 24 00 00 00 01 de 08 00 00 02 fe 13 00 00 01 00 00 00 00 01 00 00 00 00 0e 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2270(l[0], 0, 0)
  0056: af 00 1a 00 00 00 01 87 06 00 00 02 cd 03 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1671(g[973])
  0070: 5b 00 30 00 00 00 16 00 00 00 02 cd 03 00 00 02 01 00 00 00 1c 00
        ; IF_EXPR  ; if !(g[973] != g[1]) goto L_0CEA26 (else fallthrough; alternate target L_0CEA0C)
L_0CEA0C:
  0086: af 00 1a 00 00 00 01 87 06 00 00 02 01 00 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1671(g[1])
L_0CEA26:
  00A0: af 00 1a 00 00 00 01 87 06 00 00 02 02 00 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1671(g[2])
