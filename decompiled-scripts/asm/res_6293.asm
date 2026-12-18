; G-NOME script resource #6293 (script ordinal 1447)
; script-image virtual address (relative): 0x00082BD8  size: 0x62 (98 bytes)
; file offset: 0x0009C28D   chunk: 5   fileIndex: 0
; instructions: 5  tables: 0  covered: 98/98

  0000: 5b 00 62 00 00 00 12 00 00 00 02 2e 08 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[2094])) goto L_082C3A (else fallthrough; alternate target L_082BEA)
L_082BEA:
  0012: 5b 00 3a 00 00 00 16 00 00 00 02 29 08 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(g[2089] > 0) goto L_082C24 (else fallthrough; alternate target L_082C00)
L_082C00:
  0028: af 00 0e 00 00 00 04 29 08 00 00 25 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[2089]))--
  0036: af 00 16 00 00 00 01 8b 18 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6283()
L_082C24:
  004C: af 00 16 00 00 00 01 98 18 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6296()
