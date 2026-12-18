; G-NOME script resource #20 (script ordinal 20)
; script-image virtual address (relative): 0x00001BC4  size: 0x7C (124 bytes)
; file offset: 0x0001B279   chunk: 0   fileIndex: 0
; instructions: 7  tables: 0  covered: 124/124

  0000: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
L_001BD6:
  0012: e3 00 6a 00 00 00 16 00 00 00 02 01 14 00 00 01 64 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[3] < 100) goto L_001C40 (else fallthrough; alternate target L_001BEC)
L_001BEC:
  0028: 5b 00 28 00 00 00 10 00 00 00 02 fe 13 00 00 00
        ; IF_EXPR  ; if !(l[0]) goto L_001C14 (else fallthrough; alternate target L_001BFC)
L_001BFC:
  0038: af 00 18 00 00 00 02 ff 13 00 00 02 01 14 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(l[1] + l[3]*4) = 0
L_001C14:
  0050: af 00 18 00 00 00 02 00 14 00 00 02 01 14 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(l[2] + l[3]*4) = 0
  0068: af 00 0e 00 00 00 04 01 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[3]))++
  0076: 68 00 9c ff ff ff                          JMP            ; goto L_001BD6
