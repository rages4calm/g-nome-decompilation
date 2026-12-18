; G-NOME script resource #7613 (script ordinal 1626)
; script-image virtual address (relative): 0x000A763C  size: 0x50 (80 bytes)
; file offset: 0x000C0CF1   chunk: 6   fileIndex: 0
; instructions: 4  tables: 0  covered: 80/80

  0000: 5b 00 3a 00 00 00 16 00 00 00 02 8f 08 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(g[2191] > 0) goto L_0A7676 (else fallthrough; alternate target L_0A7652)
L_0A7652:
  0016: af 00 0e 00 00 00 04 8f 08 00 00 25 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[2191]))--
  0024: af 00 16 00 00 00 01 b8 1d 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7608()
L_0A7676:
  003A: af 00 16 00 00 00 01 c0 1d 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7616()
