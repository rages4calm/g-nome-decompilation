; G-NOME script resource #1930 (script ordinal 427)
; script-image virtual address (relative): 0x00021D76  size: 0x48 (72 bytes)
; file offset: 0x0003B42B   chunk: 1   fileIndex: 0
; instructions: 4  tables: 0  covered: 72/72

  0000: 5b 00 32 00 00 00 16 00 00 00 02 f3 04 00 00 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(g[1267] == 1) goto L_021DA8 (else fallthrough; alternate target L_021D8C)
L_021D8C:
  0016: af 00 16 00 00 00 01 c9 04 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1225()
  002C: 68 00 1c 00 00 00                          JMP            ; goto L_021DBE
L_021DA8:
  0032: af 00 16 00 00 00 01 c8 04 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1224()
