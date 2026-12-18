; G-NOME script resource #2104 (script ordinal 599)
; script-image virtual address (relative): 0x0002F288  size: 0x5C (92 bytes)
; file offset: 0x0004893D   chunk: 1   fileIndex: 0
; instructions: 5  tables: 0  covered: 92/92

  0000: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
L_02F29A:
  0012: e3 00 4a 00 00 00 16 00 00 00 02 00 14 00 00 02 ff 13 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[2] < l[1]) goto L_02F2E4 (else fallthrough; alternate target L_02F2B0)
L_02F2B0:
  0028: af 00 20 00 00 00 01 39 08 00 00 02 fe 13 00 00 02 00 14 00 00 03 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2105(*(uint32_t*)(l[0] + (l[2])*4))
  0048: af 00 0e 00 00 00 04 00 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[2]))++
  0056: 68 00 bc ff ff ff                          JMP            ; goto L_02F29A
