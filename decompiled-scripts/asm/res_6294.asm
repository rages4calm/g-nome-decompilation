; G-NOME script resource #6294 (script ordinal 1448)
; script-image virtual address (relative): 0x00082C3A  size: 0x68 (104 bytes)
; file offset: 0x0009C2EF   chunk: 5   fileIndex: 0
; instructions: 5  tables: 0  covered: 104/104

  0000: 5b 00 68 00 00 00 12 00 00 00 02 2e 08 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[2094])) goto L_082CA2 (else fallthrough; alternate target L_082C4C)
L_082C4C:
  0012: 5b 00 40 00 00 00 1c 00 00 00 02 29 08 00 00 01 08 00 00 00 12 01 14 00 00 00 19 00
        ; IF_EXPR  ; if !(g[2089] + 8 < 20) goto L_082C8C (else fallthrough; alternate target L_082C68)
L_082C68:
  002E: af 00 0e 00 00 00 04 29 08 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[2089]))++
  003C: af 00 16 00 00 00 01 8b 18 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6283()
L_082C8C:
  0052: af 00 16 00 00 00 01 98 18 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6296()
