; G-NOME script resource #2093 (script ordinal 588)
; script-image virtual address (relative): 0x0002E886  size: 0x6C (108 bytes)
; file offset: 0x00047F3B   chunk: 1   fileIndex: 0
; instructions: 5  tables: 0  covered: 108/108

  0000: af 00 12 00 00 00 04 03 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = 0
L_02E898:
  0012: e3 00 5a 00 00 00 16 00 00 00 02 03 14 00 00 02 ff 13 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[5] < l[1]) goto L_02E8F2 (else fallthrough; alternate target L_02E8AE)
L_02E8AE:
  0028: af 00 30 00 00 00 01 2e 08 00 00 02 fe 13 00 00 02 03 14 00 00 03 02 00 14 00 00 02 01 14 00 00 02 02 14 00 00 0e 06 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2094(*(uint32_t*)(l[0] + (l[5])*4), l[2], l[3], l[4])
  0058: af 00 0e 00 00 00 04 03 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[5]))++
  0066: 68 00 ac ff ff ff                          JMP            ; goto L_02E898
