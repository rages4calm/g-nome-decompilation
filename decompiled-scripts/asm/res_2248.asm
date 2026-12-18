; G-NOME script resource #2248 (script ordinal 723)
; script-image virtual address (relative): 0x0003A1F0  size: 0x76 (118 bytes)
; file offset: 0x000538A5   chunk: 2   fileIndex: 0
; instructions: 6  tables: 0  covered: 118/118

  0000: af 00 16 00 00 00 01 74 17 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6004()
  0016: 5b 00 32 00 00 00 16 00 00 00 02 24 07 00 00 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(g[1828] == 1) goto L_03A238 (else fallthrough; alternate target L_03A21C)
L_03A21C:
  002C: af 00 16 00 00 00 01 c5 08 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2245()
  0042: 68 00 34 00 00 00                          JMP            ; goto L_03A266
L_03A238:
  0048: af 00 14 00 00 00 04 24 07 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: g[1828] = -1
  005C: af 00 1a 00 00 00 01 c3 08 00 00 01 04 00 00 00 0e 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2243(4)
