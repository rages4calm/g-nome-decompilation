; G-NOME script resource #406 (script ordinal 116)
; script-image virtual address (relative): 0x00006D32  size: 0x150 (336 bytes)
; file offset: 0x000203E7   chunk: 0   fileIndex: 0
; instructions: 11  tables: 0  covered: 336/336

  0000: af 00 26 00 00 00 04 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 36 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(l[0], 54)
  0026: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 71 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 113)
  004C: 5b 00 8c 00 00 00 2a 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 03 00 00 00 02 00 00 00 01 64 00 00 00 1a 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 0) >= 100) goto L_006E0A (else fallthrough; alternate target L_006DA8)
L_006DA8:
  0076: 5b 00 62 00 00 00 2a 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 4e 00 00 00 0d 03 00 00 00 02 00 00 00 01 00 00 00 00 1b 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 78) > 0) goto L_006E0A (else fallthrough; alternate target L_006DD2)
L_006DD2:
  00A0: af 00 38 00 00 00 04 ff 13 00 00 01 17 01 00 00 01 17 01 00 00 02 fe 13 00 00 01 4e 00 00 00 0d 03 00 00 00 02 00 00 00 01 36 00 00 00 0d 03 00 00 00 02 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(GetProperty(l[0], 78), 54)
L_006E0A:
  00D8: af 00 18 00 00 00 04 ff 13 00 00 02 ff 13 00 00 01 08 00 00 00 16 08 00
        ; EVAL_EXPR  ; eval: l[1] = l[1] % 8
  00F0: 5b 00 2e 00 00 00 1c 00 00 00 04 c9 04 00 00 02 ff 13 00 00 03 02 00 14 00 00 17 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[1225] + (l[1])*4) == l[2]) goto L_006E50 (else fallthrough; alternate target L_006E3E)
L_006E3E:
  010C: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
  0118: 68 00 38 00 00 00                          JMP            ; goto L_006E82
L_006E50:
  011E: af 00 26 00 00 00 01 99 01 00 00 02 fe 13 00 00 04 c9 04 00 00 02 ff 13 00 00 03 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_409(l[0], *(uint32_t*)(&g[1225] + (l[1])*4))
  0144: a1 00 0c 00 00 00 01 01 00 00 00 00        RETURN_EXPR    ; return expr: 1
