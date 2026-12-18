; G-NOME script resource #2108 (script ordinal 603)
; script-image virtual address (relative): 0x0002F526  size: 0x78 (120 bytes)
; file offset: 0x00048BDB   chunk: 1   fileIndex: 0
; instructions: 6  tables: 0  covered: 120/120

  0000: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
L_02F538:
  0012: e3 00 66 00 00 00 16 00 00 00 02 01 14 00 00 02 ff 13 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[3] < l[1]) goto L_02F59E (else fallthrough; alternate target L_02F54E)
L_02F54E:
  0028: 5b 00 3c 00 00 00 16 00 00 00 02 fe 13 00 00 02 01 14 00 00 03 00
        ; IF_EXPR  ; if !(*(uint32_t*)(l[0] + (l[3])*4)) goto L_02F58A (else fallthrough; alternate target L_02F564)
L_02F564:
  003E: af 00 26 00 00 00 01 3d 08 00 00 02 fe 13 00 00 02 01 14 00 00 03 02 00 14 00 00 0e 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2109(*(uint32_t*)(l[0] + (l[3])*4), l[2])
L_02F58A:
  0064: af 00 0e 00 00 00 04 01 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[3]))++
  0072: 68 00 a0 ff ff ff                          JMP            ; goto L_02F538
