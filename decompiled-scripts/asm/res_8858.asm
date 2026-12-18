; G-NOME script resource #8858 (script ordinal 1954)
; script-image virtual address (relative): 0x000CE3D8  size: 0x160 (352 bytes)
; file offset: 0x000E7A8D   chunk: 8   fileIndex: 0
; instructions: 11  tables: 0  covered: 352/352

  0000: 5b 00 60 01 00 00 34 00 00 00 02 c9 02 00 00 27 22 00 00 00 01 17 01 00 00 02 c9 02 00 00 01 4e 00 00 00 0d 01 00 00 00 02 00 00 00 02 02 00 00 00 17 1d 00
        ; IF_EXPR  ; if !(g[713] && GetProperty(g[713], 78) == g[2]) goto L_0CE538 (else fallthrough; alternate target L_0CE40C)
L_0CE40C:
  0034: 5b 00 2c 01 00 00 10 00 00 00 02 02 00 00 00 00
        ; IF_EXPR  ; if !(g[2]) goto L_0CE538 (else fallthrough; alternate target L_0CE41C)
L_0CE41C:
  0044: af 00 26 00 00 00 04 fe 13 00 00 01 17 01 00 00 02 02 00 00 00 01 7f 00 00 00 0d 01 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = GetProperty(g[2], 127)
  006A: af 00 20 00 00 00 01 c1 08 00 00 02 c9 02 00 00 01 00 00 00 00 0e 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2241(g[713], 0)
  008A: af 00 2a 00 00 00 01 4e 01 00 00 01 f2 00 00 00 01 01 00 00 00 01 01 00 00 00 01 00 00 00 00 0e 01 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(242, 1, 1, 0)
  00B4: 5b 00 36 00 00 00 10 00 00 00 02 fe 13 00 00 00
        ; IF_EXPR  ; if !(l[0]) goto L_0CE4C2 (else fallthrough; alternate target L_0CE49C)
L_0CE49C:
  00C4: af 00 20 00 00 00 01 49 08 00 00 02 02 00 00 00 02 fe 13 00 00 0e 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2121(g[2], l[0])
  00E4: 68 00 48 00 00 00                          JMP            ; goto L_0CE504
L_0CE4C2:
  00EA: af 00 42 00 00 00 01 a3 01 00 00 02 02 00 00 00 01 ea 07 00 00 01 05 00 00 00 02 c9 02 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 0d 01 00 00 00 09 00 00 00 00
        ; EVAL_EXPR  ; eval: setCurrentTask(g[2], 2026, 5, g[713], 0, 0, 0, 0, 0)
L_0CE504:
  012C: af 00 1a 00 00 00 01 87 06 00 00 02 02 00 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1671(g[2])
  0146: af 00 1a 00 00 00 01 87 06 00 00 02 cd 03 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1671(g[973])
