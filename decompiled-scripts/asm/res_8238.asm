; G-NOME script resource #8238 (script ordinal 1755)
; script-image virtual address (relative): 0x000BE444  size: 0x50 (80 bytes)
; file offset: 0x000D7AF9   chunk: 7   fileIndex: 0
; instructions: 4  tables: 0  covered: 80/80

  0000: 5b 00 3a 00 00 00 16 00 00 00 02 78 09 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(g[2424] > 0) goto L_0BE47E (else fallthrough; alternate target L_0BE45A)
L_0BE45A:
  0016: af 00 0e 00 00 00 04 78 09 00 00 25 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[2424]))--
  0024: af 00 16 00 00 00 01 29 20 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8233()
L_0BE47E:
  003A: af 00 16 00 00 00 01 31 20 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8241()
