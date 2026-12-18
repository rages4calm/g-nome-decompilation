; G-NOME script resource #7559 (script ordinal 1611)
; script-image virtual address (relative): 0x000A549E  size: 0x56 (86 bytes)
; file offset: 0x000BEB53   chunk: 6   fileIndex: 0
; instructions: 4  tables: 0  covered: 86/86

  0000: 5b 00 40 00 00 00 1c 00 00 00 02 86 08 00 00 01 08 00 00 00 12 02 8d 08 00 00 19 00
        ; IF_EXPR  ; if !(g[2182] + 8 < g[2189]) goto L_0A54DE (else fallthrough; alternate target L_0A54BA)
L_0A54BA:
  001C: af 00 0e 00 00 00 04 86 08 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[2182]))++
  002A: af 00 16 00 00 00 01 81 1d 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7553()
L_0A54DE:
  0040: af 00 16 00 00 00 01 89 1d 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7561()
