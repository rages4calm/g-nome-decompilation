; G-NOME script resource #1937 (script ordinal 434)
; script-image virtual address (relative): 0x000220BA  size: 0x92 (146 bytes)
; file offset: 0x0003B76F   chunk: 1   fileIndex: 0
; instructions: 7  tables: 0  covered: 146/146

  0000: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
L_0220CC:
  0012: e3 00 80 00 00 00 16 00 00 00 02 fe 13 00 00 01 96 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 150) goto L_02214C (else fallthrough; alternate target L_0220E2)
L_0220E2:
  0028: af 00 26 00 00 00 04 ff 13 00 00 01 2e 01 00 00 02 18 07 00 00 02 fe 13 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = ListGetElem(g[1816], l[0])
  004E: 5b 00 30 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_022138 (else fallthrough; alternate target L_022118)
L_022118:
  005E: af 00 20 00 00 00 01 44 01 00 00 02 ff 13 00 00 01 00 00 00 00 0d 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ObjectSetState(l[1], 0)
L_022138:
  007E: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  008C: 68 00 86 ff ff ff                          JMP            ; goto L_0220CC
