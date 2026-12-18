; G-NOME script resource #8761 (script ordinal 1885)
; script-image virtual address (relative): 0x000C7C88  size: 0x64 (100 bytes)
; file offset: 0x000E133D   chunk: 8   fileIndex: 0
; instructions: 3  tables: 0  covered: 100/100

  0000: 5b 00 64 00 00 00 2e 00 00 00 02 ff 13 00 00 02 01 00 00 00 17 27 09 00 00 00 02 83 09 00 00 1d 27 0a 00 00 00 02 82 09 00 00 10 1d 00 00
        ; IF_EXPR  ; if !(l[1] == g[1] && g[2435] && !(g[2434])) goto L_0C7CEC (else fallthrough; alternate target L_0C7CB6)
L_0C7CB6:
  002E: af 00 20 00 00 00 01 7e 20 00 00 01 02 00 00 00 01 02 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8318(2, 2)
  004E: af 00 16 00 00 00 01 c5 08 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2245()
