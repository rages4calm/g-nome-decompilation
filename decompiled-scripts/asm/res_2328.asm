; G-NOME script resource #2328 (script ordinal 789)
; script-image virtual address (relative): 0x00040CFC  size: 0xEC (236 bytes)
; file offset: 0x0005A3B1   chunk: 2   fileIndex: 0
; instructions: 10  tables: 0  covered: 236/236

  0000: af 00 12 00 00 00 04 ff 13 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 1
  0012: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
  0024: af 00 26 00 00 00 04 01 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 3b 00 00 00 0d 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = GetProperty(l[0], 59)
L_040D46:
  004A: e3 00 96 00 00 00 2a 00 00 00 02 ff 13 00 00 01 44 00 00 00 01 0e 09 00 00 01 00 00 00 00 0d 04 00 00 00 02 00 00 00 19 00 00
        ; IF_EXPR_ALT  ; if !(l[1] < ARRAY_HEADER_FIELD(2318, 0)) goto L_040DDC (else fallthrough; alternate target L_040D70)
L_040D70:
  0074: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 01 0e 09 00 00 02 ff 13 00 00 02 01 14 00 00 0d 04 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(2318, l[1], l[3])
  009E: 5b 00 2e 00 00 00 22 00 00 00 02 00 14 00 00 27 0f 00 00 00 02 00 14 00 00 02 fe 13 00 00 1c 1d 00 00
        ; IF_EXPR  ; if !(l[2] && l[2] != l[0]) goto L_040DC8 (else fallthrough; alternate target L_040DBC)
L_040DBC:
  00C0: a1 00 0c 00 00 00 01 01 00 00 00 00        RETURN_EXPR    ; return expr: 1
L_040DC8:
  00CC: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  00DA: 68 00 70 ff ff ff                          JMP            ; goto L_040D46
L_040DDC:
  00E0: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
