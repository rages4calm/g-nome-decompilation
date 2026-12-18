; G-NOME script resource #2555 (script ordinal 871)
; script-image virtual address (relative): 0x0004B6CE  size: 0x1C4 (452 bytes)
; file offset: 0x00064D83   chunk: 3   fileIndex: 0
; instructions: 18  tables: 0  covered: 452/452

  0000: af 00 12 00 00 00 04 05 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = 0
  0012: af 00 12 00 00 00 04 06 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[8] = 0
  0024: af 00 2a 00 00 00 04 02 14 00 00 01 52 00 00 00 02 40 07 00 00 02 ff 13 00 00 01 00 00 00 00 0d 09 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(g[1856], l[1], 0)
L_04B71C:
  004E: e3 00 6a 01 00 00 16 00 00 00 02 05 14 00 00 01 04 00 00 00 18 00
        ; IF_EXPR_ALT  ; if !(l[7] <= 4) goto L_04B886 (else fallthrough; alternate target L_04B732)
L_04B732:
  0064: af 00 30 00 00 00 04 03 14 00 00 01 52 00 00 00 02 40 07 00 00 02 ff 13 00 00 01 02 00 00 00 02 05 14 00 00 12 0d 09 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(g[1856], l[1], 2 + l[7])
  0094: af 00 36 00 00 00 04 04 14 00 00 01 52 00 00 00 02 40 07 00 00 02 ff 13 00 00 01 02 00 00 00 02 05 14 00 00 12 01 01 00 00 00 12 0d 09 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = ARRAY_GET(g[1856], l[1], 2 + l[7] + 1)
  00CA: 5b 00 d4 00 00 00 10 00 00 00 02 04 14 00 00 00
        ; IF_EXPR  ; if !(l[6]) goto L_04B86C (else fallthrough; alternate target L_04B7A8)
L_04B7A8:
  00DA: 5b 00 2a 00 00 00 16 00 00 00 02 00 14 00 00 02 01 14 00 00 1a 00
        ; IF_EXPR  ; if !(l[2] >= l[3]) goto L_04B7D2 (else fallthrough; alternate target L_04B7BE)
L_04B7BE:
  00F0: a1 00 0e 00 00 00 01 01 00 00 00 0f 00 00  RETURN_EXPR    ; return expr: -1
  00FE: 68 00 a0 00 00 00                          JMP            ; goto L_04B86C
L_04B7D2:
  0104: af 00 2a 00 00 00 01 c1 00 00 00 02 fe 13 00 00 02 02 14 00 00 02 00 14 00 00 01 00 00 00 00 0d 09 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[0], l[4], l[2], 0)
  012E: af 00 2a 00 00 00 01 c1 00 00 00 02 fe 13 00 00 02 03 14 00 00 02 00 14 00 00 01 01 00 00 00 0d 09 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[0], l[5], l[2], 1)
  0158: af 00 2a 00 00 00 01 c1 00 00 00 02 fe 13 00 00 02 04 14 00 00 02 00 14 00 00 01 02 00 00 00 0d 09 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[0], l[6], l[2], 2)
  0182: af 00 0e 00 00 00 04 00 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[2]))++
  0190: af 00 0e 00 00 00 04 06 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[8]))++
L_04B86C:
  019E: af 00 14 00 00 00 04 05 14 00 00 28 01 02 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[7] = &l[7] + 2
  01B2: 68 00 9c fe ff ff                          JMP            ; goto L_04B71C
L_04B886:
  01B8: a1 00 0c 00 00 00 02 06 14 00 00 00        RETURN_EXPR    ; return expr: l[8]
