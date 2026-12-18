; G-NOME script resource #6346 (script ordinal 1473)
; script-image virtual address (relative): 0x00085C3C  size: 0x50 (80 bytes)
; file offset: 0x0009F2F1   chunk: 5   fileIndex: 0
; instructions: 4  tables: 0  covered: 80/80

  0000: 5b 00 3a 00 00 00 16 00 00 00 02 2f 08 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(g[2095] > 0) goto L_085C76 (else fallthrough; alternate target L_085C52)
L_085C52:
  0016: af 00 0e 00 00 00 04 2f 08 00 00 25 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[2095]))--
  0024: af 00 16 00 00 00 01 c9 18 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6345()
L_085C76:
  003A: af 00 16 00 00 00 01 cd 18 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6349()
