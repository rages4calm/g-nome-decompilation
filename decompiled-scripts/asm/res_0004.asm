; G-NOME script resource #4 (script ordinal 4)
; script-image virtual address (relative): 0x00001132  size: 0x138 (312 bytes)
; file offset: 0x0001A7E7   chunk: 0   fileIndex: 0
; instructions: 16  tables: 0  covered: 312/312

  0000: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
L_001144:
  0012: e3 00 1a 01 00 00 16 00 00 00 02 ff 13 00 00 01 14 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < 20) goto L_00125E (else fallthrough; alternate target L_00115A)
L_00115A:
  0028: 5b 00 46 00 00 00 1c 00 00 00 02 fe 13 00 00 04 21 00 00 00 02 ff 13 00 00 03 17 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[33] + (l[1])*4)) goto L_0011A0 (else fallthrough; alternate target L_001176)
L_001176:
  0044: af 00 18 00 00 00 04 21 00 00 00 02 ff 13 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[33] + l[1]*4) = 0
  005C: a1 00 0c 00 00 00 01 01 00 00 00 00        RETURN_EXPR    ; return expr: 1
  0068: 68 00 b0 00 00 00                          JMP            ; goto L_00124A
L_0011A0:
  006E: 5b 00 58 00 00 00 2e 00 00 00 02 ff 13 00 00 01 0a 00 00 00 19 27 15 00 00 00 02 fe 13 00 00 04 c1 00 00 00 02 ff 13 00 00 03 17 1d 00 00
        ; IF_EXPR  ; if !(l[1] < 10 && l[0] == *(uint32_t*)(&g[193] + (l[1])*4)) goto L_0011F8 (else fallthrough; alternate target L_0011CE)
L_0011CE:
  009C: af 00 18 00 00 00 04 c1 00 00 00 02 ff 13 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[193] + l[1]*4) = 0
  00B4: a1 00 0c 00 00 00 01 01 00 00 00 00        RETURN_EXPR    ; return expr: 1
  00C0: 68 00 58 00 00 00                          JMP            ; goto L_00124A
L_0011F8:
  00C6: 5b 00 52 00 00 00 2e 00 00 00 02 ff 13 00 00 01 0a 00 00 00 19 27 15 00 00 00 02 fe 13 00 00 04 07 01 00 00 02 ff 13 00 00 03 17 1d 00 00
        ; IF_EXPR  ; if !(l[1] < 10 && l[0] == *(uint32_t*)(&g[263] + (l[1])*4)) goto L_00124A (else fallthrough; alternate target L_001226)
L_001226:
  00F4: af 00 18 00 00 00 04 07 01 00 00 02 ff 13 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[263] + l[1]*4) = 0
  010C: a1 00 0c 00 00 00 01 01 00 00 00 00        RETURN_EXPR    ; return expr: 1
L_00124A:
  0118: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  0126: 68 00 ec fe ff ff                          JMP            ; goto L_001144
L_00125E:
  012C: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
