; G-NOME script resource #9136 (script ordinal 2123)
; script-image virtual address (relative): 0x000E24C4  size: 0x6C (108 bytes)
; file offset: 0x000FBB79   chunk: 9   fileIndex: 0
; instructions: 5  tables: 0  covered: 108/108

  0000: af 00 12 00 00 00 04 dd 02 00 00 02 cd 03 00 00 08 00
        ; EVAL_EXPR  ; eval: g[733] = g[973]
  0012: 5b 00 36 00 00 00 16 00 00 00 02 cd 03 00 00 02 01 00 00 00 17 00
        ; IF_EXPR  ; if !(g[973] == g[1]) goto L_0E250C (else fallthrough; alternate target L_0E24EC)
L_0E24EC:
  0028: af 00 1a 00 00 00 01 b1 23 00 00 02 fe 13 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_9137(l[0])
  0042: 68 00 2a 00 00 00                          JMP            ; goto L_0E2530
L_0E250C:
  0048: af 00 24 00 00 00 01 54 01 00 00 01 a9 23 00 00 01 03 00 00 00 01 0a 00 00 00 0e 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_340(9129, 3, 10)
