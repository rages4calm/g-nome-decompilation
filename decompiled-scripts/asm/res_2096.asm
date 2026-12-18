; G-NOME script resource #2096 (script ordinal 591)
; script-image virtual address (relative): 0x0002EC18  size: 0x88 (136 bytes)
; file offset: 0x000482CD   chunk: 1   fileIndex: 0
; instructions: 6  tables: 0  covered: 136/136

  0000: af 00 12 00 00 00 04 02 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = 0
L_02EC2A:
  0012: e3 00 76 00 00 00 16 00 00 00 02 02 14 00 00 02 ff 13 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[4] < l[1]) goto L_02ECA0 (else fallthrough; alternate target L_02EC40)
L_02EC40:
  0028: 5b 00 4c 00 00 00 22 00 00 00 02 00 14 00 00 27 0f 00 00 00 02 fe 13 00 00 02 02 14 00 00 03 1d 00 00
        ; IF_EXPR  ; if !(l[2] && *(uint32_t*)(l[0] + (l[4])*4)) goto L_02EC8C (else fallthrough; alternate target L_02EC62)
L_02EC62:
  004A: af 00 2a 00 00 00 01 74 01 00 00 02 fe 13 00 00 02 02 14 00 00 03 02 00 14 00 00 02 01 14 00 00 0d 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(*(uint32_t*)(l[0] + (l[4])*4), l[2], l[3])
L_02EC8C:
  0074: af 00 0e 00 00 00 04 02 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[4]))++
  0082: 68 00 90 ff ff ff                          JMP            ; goto L_02EC2A
