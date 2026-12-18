; G-NOME script resource #1927 (script ordinal 424)
; script-image virtual address (relative): 0x00021CC6  size: 0x56 (86 bytes)
; file offset: 0x0003B37B   chunk: 1   fileIndex: 0
; instructions: 5  tables: 0  covered: 86/86

  0000: 5b 00 2c 00 00 00 10 00 00 00 02 0f 07 00 00 00
        ; IF_EXPR  ; if !(g[1807]) goto L_021CF2 (else fallthrough; alternate target L_021CD6)
L_021CD6:
  0010: af 00 16 00 00 00 01 74 17 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6004()
  0026: 68 00 1c 00 00 00                          JMP            ; goto L_021D08
L_021CF2:
  002C: af 00 16 00 00 00 01 6f 17 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_5999()
L_021D08:
  0042: af 00 14 00 00 00 04 0f 07 00 00 02 0f 07 00 00 10 08 00 00
        ; EVAL_EXPR  ; eval: g[1807] = !(g[1807])
