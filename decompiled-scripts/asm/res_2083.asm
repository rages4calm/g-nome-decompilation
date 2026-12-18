; G-NOME script resource #2083 (script ordinal 578)
; script-image virtual address (relative): 0x0002D6F6  size: 0x104 (260 bytes)
; file offset: 0x00046DAB   chunk: 1   fileIndex: 0
; instructions: 12  tables: 0  covered: 260/260

  0000: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
  0012: af 00 12 00 00 00 04 02 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = 0
  0024: af 00 12 00 00 00 04 03 14 00 00 01 30 75 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = 30000
  0036: af 00 12 00 00 00 04 04 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = 0
L_02D73E:
  0048: e3 00 b0 00 00 00 16 00 00 00 02 01 14 00 00 02 00 14 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[3] < l[2]) goto L_02D7EE (else fallthrough; alternate target L_02D754)
L_02D754:
  005E: af 00 38 00 00 00 04 02 14 00 00 01 3d 01 00 00 02 fe 13 00 00 01 2e 01 00 00 02 ff 13 00 00 02 01 14 00 00 0d 07 00 00 00 02 00 00 00 0d 07 00 00 00 02 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = ObjectDistance(l[0], ListGetElem(l[1], l[3]))
  0096: 5b 00 4e 00 00 00 16 00 00 00 02 02 14 00 00 02 03 14 00 00 19 00
        ; IF_EXPR  ; if !(l[4] < l[5]) goto L_02D7DA (else fallthrough; alternate target L_02D7A2)
L_02D7A2:
  00AC: af 00 12 00 00 00 04 03 14 00 00 02 02 14 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = l[4]
  00BE: af 00 26 00 00 00 04 04 14 00 00 01 2e 01 00 00 02 ff 13 00 00 02 01 14 00 00 0d 07 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[6] = ListGetElem(l[1], l[3])
L_02D7DA:
  00E4: af 00 0e 00 00 00 04 01 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[3]))++
  00F2: 68 00 56 ff ff ff                          JMP            ; goto L_02D73E
L_02D7EE:
  00F8: a1 00 0c 00 00 00 02 04 14 00 00 00        RETURN_EXPR    ; return expr: l[6]
