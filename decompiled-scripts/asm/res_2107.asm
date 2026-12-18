; G-NOME script resource #2107 (script ordinal 602)
; script-image virtual address (relative): 0x0002F406  size: 0x120 (288 bytes)
; file offset: 0x00048ABB   chunk: 1   fileIndex: 0
; instructions: 11  tables: 0  covered: 288/288

  0000: 5b 00 20 00 00 00 1e 00 00 00 02 fe 13 00 00 10 26 0a 00 00 00 02 38 07 00 00 10 1e 00 00
        ; IF_EXPR  ; if !(!(l[0]) || !(g[1848])) goto L_02F426 (else fallthrough; alternate target L_02F424)
L_02F424:
  001E: a2 00                                      RETURN         ; halt / return
L_02F426:
  0020: af 00 26 00 00 00 04 ff 13 00 00 01 44 00 00 00 02 38 07 00 00 01 00 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = ARRAY_HEADER_FIELD(g[1848], 0)
  0046: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 71 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 113)
  006C: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
L_02F484:
  007E: e3 00 a2 00 00 00 16 00 00 00 02 01 14 00 00 02 ff 13 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[3] < l[1]) goto L_02F526 (else fallthrough; alternate target L_02F49A)
L_02F49A:
  0094: af 00 2a 00 00 00 04 02 14 00 00 01 52 00 00 00 02 38 07 00 00 02 01 14 00 00 01 01 00 00 00 0d 05 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(g[1848], l[3], 1)
  00BE: 5b 00 4e 00 00 00 34 00 00 00 02 02 14 00 00 27 22 00 00 00 01 17 01 00 00 02 02 14 00 00 01 71 00 00 00 0d 05 00 00 00 02 00 00 00 02 00 14 00 00 17 1d 00
        ; IF_EXPR  ; if !(l[4] && GetProperty(l[4], 113) == l[2]) goto L_02F512 (else fallthrough; alternate target L_02F4F8)
L_02F4F8:
  00F2: af 00 1a 00 00 00 01 39 08 00 00 02 02 14 00 00 0e 05 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2105(l[4])
L_02F512:
  010C: af 00 0e 00 00 00 04 01 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[3]))++
  011A: 68 00 64 ff ff ff                          JMP            ; goto L_02F484
