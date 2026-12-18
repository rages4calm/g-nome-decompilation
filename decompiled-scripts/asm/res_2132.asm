; G-NOME script resource #2132 (script ordinal 627)
; script-image virtual address (relative): 0x000307E6  size: 0x62 (98 bytes)
; file offset: 0x00049E9B   chunk: 1   fileIndex: 0
; instructions: 5  tables: 0  covered: 98/98

  0000: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
L_0307F8:
  0012: e3 00 50 00 00 00 16 00 00 00 02 01 14 00 00 02 ff 13 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[3] < l[1]) goto L_030848 (else fallthrough; alternate target L_03080E)
L_03080E:
  0028: af 00 26 00 00 00 01 55 08 00 00 02 fe 13 00 00 02 01 14 00 00 03 02 00 14 00 00 0e 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2133(*(uint32_t*)(l[0] + (l[3])*4), l[2])
  004E: af 00 0e 00 00 00 04 01 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[3]))++
  005C: 68 00 b6 ff ff ff                          JMP            ; goto L_0307F8
