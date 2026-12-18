; G-NOME script resource #383 (script ordinal 94)
; script-image virtual address (relative): 0x00004B98  size: 0xE4 (228 bytes)
; file offset: 0x0001E24D   chunk: 0   fileIndex: 0
; instructions: 9  tables: 0  covered: 228/228

  0000: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 35 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 53)
  0026: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
  0038: 5b 00 ac 00 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_004C7C (else fallthrough; alternate target L_004BE0)
L_004BE0:
  0048: e3 00 9c 00 00 00 16 00 00 00 02 01 14 00 00 01 12 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[3] < 18) goto L_004C7C (else fallthrough; alternate target L_004BF6)
L_004BF6:
  005E: 5b 00 72 00 00 00 2a 00 00 00 01 2e 01 00 00 02 00 14 00 00 02 01 14 00 00 0d 04 00 00 00 02 00 00 00 02 ff 13 00 00 17 00 00
        ; IF_EXPR  ; if !(ListGetElem(l[2], l[3]) == l[1]) goto L_004C68 (else fallthrough; alternate target L_004C20)
L_004C20:
  0088: af 00 24 00 00 00 01 31 01 00 00 02 00 14 00 00 02 01 14 00 00 01 00 00 00 00 0d 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: ListSetElem(l[2], l[3], 0)
  00AC: af 00 24 00 00 00 01 31 01 00 00 02 00 14 00 00 01 0b 00 00 00 01 01 00 00 00 0d 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: ListSetElem(l[2], 11, 1)
L_004C68:
  00D0: af 00 0e 00 00 00 04 01 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[3]))++
  00DE: 68 00 6a ff ff ff                          JMP            ; goto L_004BE0
