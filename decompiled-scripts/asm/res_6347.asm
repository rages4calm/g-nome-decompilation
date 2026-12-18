; G-NOME script resource #6347 (script ordinal 1474)
; script-image virtual address (relative): 0x00085C8C  size: 0x56 (86 bytes)
; file offset: 0x0009F341   chunk: 5   fileIndex: 0
; instructions: 4  tables: 0  covered: 86/86

  0000: 5b 00 40 00 00 00 1c 00 00 00 02 2f 08 00 00 01 0c 00 00 00 12 01 3f 00 00 00 19 00
        ; IF_EXPR  ; if !(g[2095] + 12 < 63) goto L_085CCC (else fallthrough; alternate target L_085CA8)
L_085CA8:
  001C: af 00 0e 00 00 00 04 2f 08 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[2095]))++
  002A: af 00 16 00 00 00 01 c9 18 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6345()
L_085CCC:
  0040: af 00 16 00 00 00 01 cd 18 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6349()
