; G-NOME script resource #874 (script ordinal 189)
; script-image virtual address (relative): 0x0000E31C  size: 0xF8 (248 bytes)
; file offset: 0x000279D1   chunk: 0   fileIndex: 0
; instructions: 10  tables: 0  covered: 248/248

  0000: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
  0012: af 00 26 00 00 00 04 01 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 5d 00 00 00 0d 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = GetProperty(l[0], 93)
  0038: 5b 00 b2 00 00 00 10 00 00 00 02 01 14 00 00 00
        ; IF_EXPR  ; if !(l[3]) goto L_00E406 (else fallthrough; alternate target L_00E364)
L_00E364:
  0048: e3 00 a2 00 00 00 2a 00 00 00 02 00 14 00 00 01 44 00 00 00 02 01 14 00 00 01 00 00 00 00 0d 04 00 00 00 02 00 00 00 19 00 00
        ; IF_EXPR_ALT  ; if !(l[2] < ARRAY_HEADER_FIELD(l[3], 0)) goto L_00E406 (else fallthrough; alternate target L_00E38E)
L_00E38E:
  0072: 5b 00 64 00 00 00 2e 00 00 00 01 52 00 00 00 02 01 14 00 00 02 00 14 00 00 01 00 00 00 00 0d 04 00 00 00 03 00 00 00 02 ff 13 00 00 17 00
        ; IF_EXPR  ; if !(ARRAY_GET(l[3], l[2], 0) == l[1]) goto L_00E3F2 (else fallthrough; alternate target L_00E3BC)
L_00E3BC:
  00A0: af 00 2a 00 00 00 01 c1 00 00 00 02 01 14 00 00 01 01 00 00 00 02 00 14 00 00 01 05 00 00 00 0d 04 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[3], 1, l[2], 5)
  00CA: a1 00 0c 00 00 00 02 00 14 00 00 00        RETURN_EXPR    ; return expr: l[2]
L_00E3F2:
  00D6: af 00 0e 00 00 00 04 00 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[2]))++
  00E4: 68 00 64 ff ff ff                          JMP            ; goto L_00E364
L_00E406:
  00EA: a1 00 0e 00 00 00 01 01 00 00 00 0f 00 00  RETURN_EXPR    ; return expr: -1
