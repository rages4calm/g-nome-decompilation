; G-NOME script resource #8344 (script ordinal 1796)
; script-image virtual address (relative): 0x000C1C9A  size: 0x80 (128 bytes)
; file offset: 0x000DB34F   chunk: 7   fileIndex: 0
; instructions: 5  tables: 0  covered: 128/128

  0000: af 00 12 00 00 00 04 68 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2152] = 0
  0012: af 00 1a 00 00 00 01 95 20 00 00 01 00 00 00 00 0e 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8341(0)
  002C: 5b 00 54 00 00 00 28 00 00 00 02 5d 08 00 00 01 01 00 00 00 1a 27 0f 00 00 00 02 5d 08 00 00 01 16 00 00 00 18 1d 00 00
        ; IF_EXPR  ; if !(g[2141] >= 1 && g[2141] <= 22) goto L_0C1D1A (else fallthrough; alternate target L_0C1CEE)
L_0C1CEE:
  0054: af 00 16 00 00 00 01 65 1c 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7269()
  006A: af 00 16 00 00 00 01 a6 20 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8358()
