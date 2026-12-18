; G-NOME script resource #8385 (script ordinal 1837)
; script-image virtual address (relative): 0x000C326A  size: 0x62 (98 bytes)
; file offset: 0x000DC91F   chunk: 8   fileIndex: 0
; instructions: 5  tables: 0  covered: 98/98

  0000: 5b 00 4c 00 00 00 16 00 00 00 02 be 08 00 00 01 00 00 00 00 1a 00
        ; IF_EXPR  ; if !(g[2238] >= 0) goto L_0C32B6 (else fallthrough; alternate target L_0C3280)
L_0C3280:
  0016: af 00 1a 00 00 00 01 a2 20 00 00 01 01 00 00 00 0e 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8354(1)
  0030: af 00 16 00 00 00 01 38 1e 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7736()
  0046: 68 00 1c 00 00 00                          JMP            ; goto L_0C32CC
L_0C32B6:
  004C: af 00 16 00 00 00 01 9e 20 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8350()
