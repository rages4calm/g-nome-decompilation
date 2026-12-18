; G-NOME script resource #332 (script ordinal 47)
; script-image virtual address (relative): 0x00002DBC  size: 0x5A (90 bytes)
; file offset: 0x0001C471   chunk: 0   fileIndex: 0
; instructions: 4  tables: 0  covered: 90/90

  0000: 5b 00 36 00 00 00 1c 00 00 00 02 b5 04 00 00 27 09 00 00 00 02 b6 04 00 00 1d 00 00
        ; IF_EXPR  ; if !(g[1205] && g[1206]) goto L_002DF2 (else fallthrough; alternate target L_002DD8)
L_002DD8:
  001C: af 00 1a 00 00 00 01 db 01 00 00 02 b5 04 00 00 0d 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DSUnloadWave(g[1205])
L_002DF2:
  0036: af 00 12 00 00 00 04 b6 04 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1206] = 0
  0048: af 00 12 00 00 00 04 b5 04 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1205] = 0
