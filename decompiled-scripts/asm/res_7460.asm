; G-NOME script resource #7460 (script ordinal 1588)
; script-image virtual address (relative): 0x000A1496  size: 0x56 (86 bytes)
; file offset: 0x000BAB4B   chunk: 6   fileIndex: 0
; instructions: 4  tables: 0  covered: 86/86

  0000: 5b 00 40 00 00 00 1c 00 00 00 02 7d 08 00 00 01 08 00 00 00 12 02 82 08 00 00 19 00
        ; IF_EXPR  ; if !(g[2173] + 8 < g[2178]) goto L_0A14D6 (else fallthrough; alternate target L_0A14B2)
L_0A14B2:
  001C: af 00 0e 00 00 00 04 7d 08 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[2173]))++
  002A: af 00 16 00 00 00 01 1e 1d 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7454()
L_0A14D6:
  0040: af 00 16 00 00 00 01 26 1d 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7462()
