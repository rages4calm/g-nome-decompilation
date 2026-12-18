; G-NOME script resource #2046 (script ordinal 541)
; script-image virtual address (relative): 0x0002B8EC  size: 0x7E (126 bytes)
; file offset: 0x00044FA1   chunk: 1   fileIndex: 0
; instructions: 5  tables: 0  covered: 126/126

  0000: 5b 00 7e 00 00 00 10 00 00 00 02 16 07 00 00 00
        ; IF_EXPR  ; if !(g[1814]) goto L_02B96A (else fallthrough; alternate target L_02B8FC)
L_02B8FC:
  0010: af 00 26 00 00 00 04 ff 13 00 00 01 2d 01 00 00 02 16 07 00 00 02 fe 13 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = ListElemPosition(g[1814], l[0])
  0036: 5b 00 48 00 00 00 16 00 00 00 02 ff 13 00 00 01 00 00 00 00 1a 00
        ; IF_EXPR  ; if !(l[1] >= 0) goto L_02B96A (else fallthrough; alternate target L_02B938)
L_02B938:
  004C: af 00 24 00 00 00 01 31 01 00 00 02 16 07 00 00 02 ff 13 00 00 01 00 00 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: ListSetElem(g[1814], l[1], 0)
  0070: af 00 0e 00 00 00 04 17 07 00 00 25 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[1815]))--
