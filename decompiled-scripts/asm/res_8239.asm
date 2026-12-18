; G-NOME script resource #8239 (script ordinal 1756)
; script-image virtual address (relative): 0x000BE494  size: 0x56 (86 bytes)
; file offset: 0x000D7B49   chunk: 7   fileIndex: 0
; instructions: 4  tables: 0  covered: 86/86

  0000: 5b 00 40 00 00 00 1c 00 00 00 02 78 09 00 00 01 08 00 00 00 12 02 7c 09 00 00 19 00
        ; IF_EXPR  ; if !(g[2424] + 8 < g[2428]) goto L_0BE4D4 (else fallthrough; alternate target L_0BE4B0)
L_0BE4B0:
  001C: af 00 0e 00 00 00 04 78 09 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[2424]))++
  002A: af 00 16 00 00 00 01 29 20 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8233()
L_0BE4D4:
  0040: af 00 16 00 00 00 01 31 20 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8241()
