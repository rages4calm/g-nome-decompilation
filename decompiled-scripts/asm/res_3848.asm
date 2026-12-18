; G-NOME script resource #3848 (script ordinal 1021)
; script-image virtual address (relative): 0x0005EA80  size: 0x5C (92 bytes)
; file offset: 0x00078135   chunk: 3   fileIndex: 0
; instructions: 5  tables: 0  covered: 92/92

  0000: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
L_05EA92:
  0012: e3 00 4a 00 00 00 16 00 00 00 02 fe 13 00 00 02 6b 07 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < g[1899]) goto L_05EADC (else fallthrough; alternate target L_05EAA8)
L_05EAA8:
  0028: af 00 20 00 00 00 01 09 0f 00 00 02 fe 13 00 00 01 01 00 00 00 0f 0e 01 00 00 00 02 00 00 00 00
        ; EVAL_EXPR  ; eval: script_3849(l[0], -1)
  0048: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  0056: 68 00 bc ff ff ff                          JMP            ; goto L_05EA92
