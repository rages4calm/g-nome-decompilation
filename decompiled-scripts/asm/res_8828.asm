; G-NOME script resource #8828 (script ordinal 1936)
; script-image virtual address (relative): 0x000CC364  size: 0x48 (72 bytes)
; file offset: 0x000E5A19   chunk: 8   fileIndex: 0
; instructions: 3  tables: 0  covered: 72/72

  0000: 5b 00 48 00 00 00 12 00 00 00 02 91 09 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[2449])) goto L_0CC3AC (else fallthrough; alternate target L_0CC376)
L_0CC376:
  0012: af 00 24 00 00 00 01 54 01 00 00 01 75 22 00 00 01 00 00 00 00 01 e8 03 00 00 0e 00 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_340(8821, 0, 1000)
  0036: af 00 12 00 00 00 04 91 09 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2449] = 1
