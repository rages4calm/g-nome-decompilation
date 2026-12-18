; G-NOME script resource #7297 (script ordinal 1561)
; script-image virtual address (relative): 0x0009DD4C  size: 0x42 (66 bytes)
; file offset: 0x000B7401   chunk: 6   fileIndex: 0
; instructions: 3  tables: 0  covered: 66/66

  0000: 5b 00 42 00 00 00 16 00 00 00 02 65 08 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(g[2149] != 0) goto L_09DD8E (else fallthrough; alternate target L_09DD62)
L_09DD62:
  0016: af 00 1a 00 00 00 01 db 01 00 00 02 65 08 00 00 0d 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DSUnloadWave(g[2149])
  0030: af 00 12 00 00 00 04 65 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2149] = 0
