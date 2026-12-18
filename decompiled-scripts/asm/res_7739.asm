; G-NOME script resource #7739 (script ordinal 1664)
; script-image virtual address (relative): 0x000AC6B4  size: 0x50 (80 bytes)
; file offset: 0x000C5D69   chunk: 7   fileIndex: 0
; instructions: 4  tables: 0  covered: 80/80

  0000: 5b 00 3a 00 00 00 16 00 00 00 02 bb 08 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(g[2235] > 0) goto L_0AC6EE (else fallthrough; alternate target L_0AC6CA)
L_0AC6CA:
  0016: af 00 0e 00 00 00 04 bb 08 00 00 25 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[2235]))--
  0024: af 00 16 00 00 00 01 34 1e 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7732()
L_0AC6EE:
  003A: af 00 16 00 00 00 01 3e 1e 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7742()
