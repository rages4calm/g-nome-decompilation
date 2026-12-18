; G-NOME script resource #11 (script ordinal 11)
; script-image virtual address (relative): 0x000019A4  size: 0x6C (108 bytes)
; file offset: 0x0001B059   chunk: 0   fileIndex: 0
; instructions: 7  tables: 0  covered: 108/108

  0000: af 00 12 00 00 00 04 0a 03 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[778] = 0
  0012: 3d 00 00 00 00 00                          FADE_IN        ; FADE_IN(percent=0);
  0018: af 00 12 00 00 00 04 47 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2119] = 0
  002A: 5b 00 2c 00 00 00 10 00 00 00 02 0c 03 00 00 00
        ; IF_EXPR  ; if !(g[780]) goto L_0019FA (else fallthrough; alternate target L_0019DE)
L_0019DE:
  003A: af 00 16 00 00 00 01 6e 17 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_5998()
  0050: 68 00 1c 00 00 00                          JMP            ; goto L_001A10
L_0019FA:
  0056: af 00 16 00 00 00 01 75 17 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6005()
