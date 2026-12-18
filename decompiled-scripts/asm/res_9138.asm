; G-NOME script resource #9138 (script ordinal 2125)
; script-image virtual address (relative): 0x000E2562  size: 0x66 (102 bytes)
; file offset: 0x000FBC17   chunk: 9   fileIndex: 0
; instructions: 4  tables: 0  covered: 102/102

  0000: 5b 00 66 00 00 00 10 00 00 00 02 dd 02 00 00 00
        ; IF_EXPR  ; if !(g[733]) goto L_0E25C8 (else fallthrough; alternate target L_0E2572)
L_0E2572:
  0010: 5b 00 36 00 00 00 16 00 00 00 02 dd 02 00 00 02 01 00 00 00 1c 00
        ; IF_EXPR  ; if !(g[733] != g[1]) goto L_0E25A8 (else fallthrough; alternate target L_0E2588)
L_0E2588:
  0026: af 00 20 00 00 00 01 c6 08 00 00 01 70 17 00 00 01 01 00 00 00 0f 0e 00 00 00 00 02 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2246(6000, -1)
L_0E25A8:
  0046: af 00 20 00 00 00 01 71 06 00 00 02 dd 02 00 00 02 03 00 00 00 0e 00 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1649(g[733], g[3])
