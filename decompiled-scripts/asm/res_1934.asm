; G-NOME script resource #1934 (script ordinal 431)
; script-image virtual address (relative): 0x00021E2A  size: 0xBE (190 bytes)
; file offset: 0x0003B4DF   chunk: 1   fileIndex: 0
; instructions: 10  tables: 0  covered: 190/190

  0000: 5b 00 2c 00 00 00 2a 00 00 00 01 17 01 00 00 02 cd 03 00 00 01 00 00 00 00 0d 00 00 00 00 02 00 00 00 01 64 00 00 00 19 00 00
        ; IF_EXPR  ; if !(GetProperty(g[973], 0) < 100) goto L_021E56 (else fallthrough; alternate target L_021E54)
L_021E54:
  002A: a2 00                                      RETURN         ; halt / return
L_021E56:
  002C: 5b 00 52 00 00 00 16 00 00 00 02 10 07 00 00 01 08 00 00 00 17 00
        ; IF_EXPR  ; if !(g[1808] == 8) goto L_021EA8 (else fallthrough; alternate target L_021E6C)
L_021E6C:
  0042: af 00 24 00 00 00 01 de 08 00 00 02 cd 03 00 00 01 01 00 00 00 01 00 00 00 00 0e 00 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2270(g[973], 1, 0)
  0066: af 00 12 00 00 00 04 10 07 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1808] = 0
  0078: 68 00 46 00 00 00                          JMP            ; goto L_021EE8
L_021EA8:
  007E: 5b 00 2e 00 00 00 16 00 00 00 02 10 07 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(g[1808] == 0) goto L_021ED6 (else fallthrough; alternate target L_021EBE)
L_021EBE:
  0094: af 00 12 00 00 00 04 10 07 00 00 01 06 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1808] = 6
  00A6: 68 00 18 00 00 00                          JMP            ; goto L_021EE8
L_021ED6:
  00AC: af 00 12 00 00 00 04 10 07 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1808] = 0
