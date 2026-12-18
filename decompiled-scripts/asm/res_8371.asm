; G-NOME script resource #8371 (script ordinal 1823)
; script-image virtual address (relative): 0x000C2CC4  size: 0x66 (102 bytes)
; file offset: 0x000DC379   chunk: 7   fileIndex: 0
; instructions: 4  tables: 0  covered: 102/102

  0000: af 00 2a 00 00 00 04 fe 13 00 00 01 a1 20 00 00 01 01 00 00 00 01 00 00 00 00 01 00 00 00 00 0e 01 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = script_8353(1, 0, 0)
  002A: 5b 00 3c 00 00 00 10 00 00 00 02 fe 13 00 00 00
        ; IF_EXPR  ; if !(l[0]) goto L_0C2D2A (else fallthrough; alternate target L_0C2CFE)
L_0C2CFE:
  003A: af 00 12 00 00 00 04 7e 09 00 00 01 02 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2430] = 2
  004C: af 00 1a 00 00 00 01 18 1d 00 00 01 00 00 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7448(0)
