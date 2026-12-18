; G-NOME script resource #7296 (script ordinal 1560)
; script-image virtual address (relative): 0x0009DCE6  size: 0x66 (102 bytes)
; file offset: 0x000B739B   chunk: 6   fileIndex: 0
; instructions: 5  tables: 0  covered: 102/102

  0000: 6b 00 20 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; CONFIG_SET  ; CONFIG_SET(32, 0);
  0012: 6b 00 0d 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; CONFIG_SET  ; CONFIG_SET(13, 0);
  0024: 5b 00 42 00 00 00 16 00 00 00 02 fe 13 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(l[0] != 0) goto L_09DD4C (else fallthrough; alternate target L_09DD20)
L_09DD20:
  003A: af 00 1a 00 00 00 01 db 01 00 00 02 fe 13 00 00 0d 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DSUnloadWave(l[0])
  0054: af 00 12 00 00 00 04 65 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2149] = 0
