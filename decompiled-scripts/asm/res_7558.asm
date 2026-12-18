; G-NOME script resource #7558 (script ordinal 1610)
; script-image virtual address (relative): 0x000A544E  size: 0x50 (80 bytes)
; file offset: 0x000BEB03   chunk: 6   fileIndex: 0
; instructions: 4  tables: 0  covered: 80/80

  0000: 5b 00 3a 00 00 00 16 00 00 00 02 86 08 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(g[2182] > 0) goto L_0A5488 (else fallthrough; alternate target L_0A5464)
L_0A5464:
  0016: af 00 0e 00 00 00 04 86 08 00 00 25 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[2182]))--
  0024: af 00 16 00 00 00 01 81 1d 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7553()
L_0A5488:
  003A: af 00 16 00 00 00 01 89 1d 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7561()
