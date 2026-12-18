; G-NOME script resource #5946 (script ordinal 1349)
; script-image virtual address (relative): 0x0007955C  size: 0x46 (70 bytes)
; file offset: 0x00092C11   chunk: 4   fileIndex: 0
; instructions: 4  tables: 0  covered: 70/70

  0000: 5b 00 30 00 00 00 10 00 00 00 02 be 07 00 00 00
        ; IF_EXPR  ; if !(g[1982]) goto L_07958C (else fallthrough; alternate target L_07956C)
L_07956C:
  0010: af 00 1a 00 00 00 01 37 17 00 00 01 04 00 00 00 0e 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_5943(4)
  002A: 68 00 1c 00 00 00                          JMP            ; goto L_0795A2
L_07958C:
  0030: af 00 16 00 00 00 01 39 17 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_5945()
