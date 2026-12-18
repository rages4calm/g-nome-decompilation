; G-NOME script resource #7459 (script ordinal 1587)
; script-image virtual address (relative): 0x000A1446  size: 0x50 (80 bytes)
; file offset: 0x000BAAFB   chunk: 6   fileIndex: 0
; instructions: 4  tables: 0  covered: 80/80

  0000: 5b 00 3a 00 00 00 16 00 00 00 02 7d 08 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(g[2173] > 0) goto L_0A1480 (else fallthrough; alternate target L_0A145C)
L_0A145C:
  0016: af 00 0e 00 00 00 04 7d 08 00 00 25 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[2173]))--
  0024: af 00 16 00 00 00 01 1e 1d 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7454()
L_0A1480:
  003A: af 00 16 00 00 00 01 26 1d 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7462()
