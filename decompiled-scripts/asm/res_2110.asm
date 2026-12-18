; G-NOME script resource #2110 (script ordinal 605)
; script-image virtual address (relative): 0x0002F622  size: 0x134 (308 bytes)
; file offset: 0x00048CD7   chunk: 1   fileIndex: 0
; instructions: 12  tables: 0  covered: 308/308

  0000: 5b 00 20 00 00 00 1e 00 00 00 02 fe 13 00 00 10 26 0a 00 00 00 02 38 07 00 00 10 1e 00 00
        ; IF_EXPR  ; if !(!(l[0]) || !(g[1848])) goto L_02F642 (else fallthrough; alternate target L_02F640)
L_02F640:
  001E: a2 00                                      RETURN         ; halt / return
L_02F642:
  0020: af 00 26 00 00 00 04 ff 13 00 00 01 44 00 00 00 02 38 07 00 00 01 00 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = ARRAY_HEADER_FIELD(g[1848], 0)
  0046: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
L_02F67A:
  0058: e3 00 a8 00 00 00 16 00 00 00 02 00 14 00 00 02 ff 13 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[2] < l[1]) goto L_02F722 (else fallthrough; alternate target L_02F690)
L_02F690:
  006E: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 02 38 07 00 00 02 00 14 00 00 01 01 00 00 00 0d 04 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(g[1848], l[2], 1)
  0098: 5b 00 54 00 00 00 34 00 00 00 02 01 14 00 00 27 22 00 00 00 01 17 01 00 00 02 01 14 00 00 01 2a 00 00 00 0d 04 00 00 00 02 00 00 00 02 fe 13 00 00 17 1d 00
        ; IF_EXPR  ; if !(l[3] && GetProperty(l[3], 42) == l[0]) goto L_02F70E (else fallthrough; alternate target L_02F6EE)
L_02F6EE:
  00CC: af 00 20 00 00 00 01 08 08 00 00 02 01 14 00 00 01 00 00 00 00 0e 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2056(l[3], 0)
L_02F70E:
  00EC: af 00 0e 00 00 00 04 00 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[2]))++
  00FA: 68 00 5e ff ff ff                          JMP            ; goto L_02F67A
L_02F722:
  0100: af 00 1a 00 00 00 01 6f 03 00 00 02 cd 03 00 00 0e 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_879(g[973])
  011A: af 00 1a 00 00 00 01 70 03 00 00 02 cd 03 00 00 0e 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_880(g[973])
