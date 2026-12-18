; G-NOME script resource #1935 (script ordinal 432)
; script-image virtual address (relative): 0x00021EE8  size: 0x66 (102 bytes)
; file offset: 0x0003B59D   chunk: 1   fileIndex: 0
; instructions: 6  tables: 0  covered: 102/102

  0000: 5b 00 3e 00 00 00 10 00 00 00 02 dd 04 00 00 00
        ; IF_EXPR  ; if !(g[1245]) goto L_021F26 (else fallthrough; alternate target L_021EF8)
L_021EF8:
  0010: af 00 16 00 00 00 01 29 02 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_553()
  0026: af 00 12 00 00 00 04 dd 04 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1245] = 0
  0038: 68 00 2e 00 00 00                          JMP            ; goto L_021F4E
L_021F26:
  003E: af 00 16 00 00 00 01 28 02 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_552()
  0054: af 00 12 00 00 00 04 dd 04 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1245] = 1
