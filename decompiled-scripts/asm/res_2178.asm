; G-NOME script resource #2178 (script ordinal 670)
; script-image virtual address (relative): 0x00033E0C  size: 0xCA (202 bytes)
; file offset: 0x0004D4C1   chunk: 2   fileIndex: 0
; instructions: 8  tables: 0  covered: 202/202

  0000: af 00 26 00 00 00 04 ff 13 00 00 01 17 01 00 00 02 1c 07 00 00 01 2a 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(g[1820], 42)
  0026: af 00 1e 00 00 00 04 ff 13 00 00 02 ff 13 00 00 01 19 00 00 00 02 fe 13 00 00 14 12 08 00
        ; EVAL_EXPR  ; eval: l[1] = l[1] + 25 * l[0]
  0044: 5b 00 34 00 00 00 16 00 00 00 02 ff 13 00 00 01 00 00 00 00 19 00
        ; IF_EXPR  ; if !(l[1] < 0) goto L_033E84 (else fallthrough; alternate target L_033E66)
L_033E66:
  005A: af 00 18 00 00 00 04 ff 13 00 00 02 ff 13 00 00 01 10 0e 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[1] = l[1] + 3600
  0072: 68 00 34 00 00 00                          JMP            ; goto L_033EB2
L_033E84:
  0078: 5b 00 2e 00 00 00 16 00 00 00 02 ff 13 00 00 01 10 0e 00 00 1a 00
        ; IF_EXPR  ; if !(l[1] >= 3600) goto L_033EB2 (else fallthrough; alternate target L_033E9A)
L_033E9A:
  008E: af 00 18 00 00 00 04 ff 13 00 00 02 ff 13 00 00 01 10 0e 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[1] = l[1] - 3600
L_033EB2:
  00A6: af 00 24 00 00 00 01 74 01 00 00 02 1c 07 00 00 01 2a 00 00 00 02 ff 13 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[1820], 42, l[1])
