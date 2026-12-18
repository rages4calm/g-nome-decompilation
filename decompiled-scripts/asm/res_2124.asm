; G-NOME script resource #2124 (script ordinal 619)
; script-image virtual address (relative): 0x00030168  size: 0x78 (120 bytes)
; file offset: 0x0004981D   chunk: 1   fileIndex: 0
; instructions: 6  tables: 0  covered: 120/120

  0000: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
L_03017A:
  0012: e3 00 66 00 00 00 16 00 00 00 02 01 14 00 00 02 ff 13 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[3] < l[1]) goto L_0301E0 (else fallthrough; alternate target L_030190)
L_030190:
  0028: 5b 00 3c 00 00 00 16 00 00 00 02 fe 13 00 00 02 01 14 00 00 03 00
        ; IF_EXPR  ; if !(*(uint32_t*)(l[0] + (l[3])*4)) goto L_0301CC (else fallthrough; alternate target L_0301A6)
L_0301A6:
  003E: af 00 26 00 00 00 01 4d 08 00 00 02 fe 13 00 00 02 01 14 00 00 03 02 00 14 00 00 0e 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2125(*(uint32_t*)(l[0] + (l[3])*4), l[2])
L_0301CC:
  0064: af 00 0e 00 00 00 04 01 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[3]))++
  0072: 68 00 a0 ff ff ff                          JMP            ; goto L_03017A
