; G-NOME script resource #8914 (script ordinal 1992)
; script-image virtual address (relative): 0x000D1D38  size: 0x32 (50 bytes)
; file offset: 0x000EB3ED   chunk: 8   fileIndex: 0
; instructions: 2  tables: 0  covered: 50/50

  0000: 5b 00 32 00 00 00 1c 00 00 00 02 ff 13 00 00 04 21 00 00 00 01 0c 00 00 00 03 17 00
        ; IF_EXPR  ; if !(l[1] == *(uint32_t*)(&g[33] + (12)*4)) goto L_0D1D6A (else fallthrough; alternate target L_0D1D54)
L_0D1D54:
  001C: af 00 16 00 00 00 01 d3 22 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8915()
