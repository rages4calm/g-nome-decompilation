; G-NOME script resource #1958 (script ordinal 455)
; script-image virtual address (relative): 0x00022E04  size: 0x8E (142 bytes)
; file offset: 0x0003C4B9   chunk: 1   fileIndex: 0
; instructions: 6  tables: 0  covered: 142/142

  0000: 5b 00 18 00 00 00 10 00 00 00 02 d6 03 00 00 00
        ; IF_EXPR  ; if !(g[982]) goto L_022E1C (else fallthrough; alternate target L_022E14)
L_022E14:
  0010: a2 00                                      RETURN         ; halt / return
  0012: 68 00 7c 00 00 00                          JMP            ; goto L_022E92
L_022E1C:
  0018: 5b 00 76 00 00 00 28 00 00 00 02 13 07 00 00 01 00 00 00 00 1c 27 0f 00 00 00 02 13 07 00 00 02 cd 03 00 00 1c 1d 00 00
        ; IF_EXPR  ; if !(g[1811] != 0 && g[1811] != g[973]) goto L_022E92 (else fallthrough; alternate target L_022E44)
L_022E44:
  0040: af 00 2a 00 00 00 01 4e 01 00 00 01 89 00 00 00 01 01 00 00 00 01 01 00 00 00 01 01 00 00 00 0e 00 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(137, 1, 1, 1)
  006A: af 00 24 00 00 00 01 1e 08 00 00 02 13 07 00 00 01 00 00 00 00 01 00 00 00 00 0e 00 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2078(g[1811], 0, 0)
