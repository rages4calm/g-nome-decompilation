; G-NOME script resource #9088 (script ordinal 2096)
; script-image virtual address (relative): 0x000DE1C6  size: 0xD8 (216 bytes)
; file offset: 0x000F787B   chunk: 9   fileIndex: 0
; instructions: 11  tables: 0  covered: 216/216

  0000: af 00 12 00 00 00 04 fe 13 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 1
L_0DE1D8:
  0012: e3 00 ba 00 00 00 16 00 00 00 02 fe 13 00 00 01 04 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 4) goto L_0DE292 (else fallthrough; alternate target L_0DE1EE)
L_0DE1EE:
  0028: 5b 00 84 00 00 00 16 00 00 00 04 35 00 00 00 02 fe 13 00 00 03 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[53] + (l[0])*4)) goto L_0DE272 (else fallthrough; alternate target L_0DE204)
L_0DE204:
  003E: af 00 2c 00 00 00 04 ff 13 00 00 01 17 01 00 00 04 35 00 00 00 02 fe 13 00 00 03 01 4e 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(*(uint32_t*)(&g[53] + (l[0])*4), 78)
  006A: 5b 00 3c 00 00 00 30 00 00 00 02 ff 13 00 00 10 26 1c 00 00 00 01 20 08 00 00 02 ff 13 00 00 02 cd 03 00 00 0e 02 00 00 00 02 00 00 00 1e 00 00
        ; IF_EXPR  ; if !(!(l[1]) || script_2080(l[1], g[973])) goto L_0DE26C (else fallthrough; alternate target L_0DE260)
L_0DE260:
  009A: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_0DE26C:
  00A6: 68 00 12 00 00 00                          JMP            ; goto L_0DE27E
L_0DE272:
  00AC: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_0DE27E:
  00B8: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  00C6: 68 00 4c ff ff ff                          JMP            ; goto L_0DE1D8
L_0DE292:
  00CC: a1 00 0c 00 00 00 01 01 00 00 00 00        RETURN_EXPR    ; return expr: 1
