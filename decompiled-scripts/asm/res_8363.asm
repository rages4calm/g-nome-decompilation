; G-NOME script resource #8363 (script ordinal 1815)
; script-image virtual address (relative): 0x000C2884  size: 0x172 (370 bytes)
; file offset: 0x000DBF39   chunk: 7   fileIndex: 0
; instructions: 17  tables: 0  covered: 370/370

  0000: af 00 20 00 00 00 04 fe 13 00 00 01 a2 20 00 00 01 00 00 00 00 0e 01 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = script_8354(0)
  0020: 5b 00 52 01 00 00 10 00 00 00 02 fe 13 00 00 00
        ; IF_EXPR  ; if !(l[0]) goto L_0C29F6 (else fallthrough; alternate target L_0C28B4)
L_0C28B4:
  0030: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
L_0C28C6:
  0042: e3 00 f6 00 00 00 16 00 00 00 02 ff 13 00 00 01 22 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < 34) goto L_0C29BC (else fallthrough; alternate target L_0C28DC)
L_0C28DC:
  0058: af 00 2a 00 00 00 04 02 14 00 00 01 52 00 00 00 01 48 1b 00 00 02 ff 13 00 00 01 01 00 00 00 0d 05 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(6984, l[1], 1)
  0082: 5b 00 a2 00 00 00 16 00 00 00 02 02 14 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(l[4] > 0) goto L_0C29A8 (else fallthrough; alternate target L_0C291C)
L_0C291C:
  0098: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
  00AA: af 00 26 00 00 00 04 01 14 00 00 01 44 00 00 00 02 02 14 00 00 01 00 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_HEADER_FIELD(l[4], 0)
L_0C2954:
  00D0: e3 00 54 00 00 00 16 00 00 00 02 00 14 00 00 02 01 14 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[2] < l[3]) goto L_0C29A8 (else fallthrough; alternate target L_0C296A)
L_0C296A:
  00E6: af 00 2a 00 00 00 01 c1 00 00 00 02 02 14 00 00 01 00 00 00 00 02 00 14 00 00 01 00 00 00 00 0d 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[4], 0, l[2], 0)
  0110: af 00 0e 00 00 00 04 00 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[2]))++
  011E: 68 00 b2 ff ff ff                          JMP            ; goto L_0C2954
L_0C29A8:
  0124: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  0132: 68 00 10 ff ff ff                          JMP            ; goto L_0C28C6
L_0C29BC:
  0138: af 00 12 00 00 00 04 5d 08 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2141] = 1
  014A: af 00 12 00 00 00 04 47 08 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2119] = 1
  015C: af 00 16 00 00 00 01 61 1c 00 00 0e 05 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7265()
