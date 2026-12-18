; G-NOME script resource #7615 (script ordinal 1628)
; script-image virtual address (relative): 0x000A76E2  size: 0x118 (280 bytes)
; file offset: 0x000C0D97   chunk: 6   fileIndex: 0
; instructions: 13  tables: 0  covered: 280/280

  0000: af 00 12 00 00 00 04 fe 13 00 00 02 8e 13 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = g[5006]
  0012: 5b 00 32 00 00 00 18 00 00 00 02 fe 13 00 00 01 70 00 00 00 0f 19 00 00
        ; IF_EXPR  ; if !(l[0] < -112) goto L_0A7726 (else fallthrough; alternate target L_0A770C)
L_0A770C:
  002A: af 00 14 00 00 00 04 fe 13 00 00 01 70 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = -112
  003E: 68 00 2e 00 00 00                          JMP            ; goto L_0A774E
L_0A7726:
  0044: 5b 00 28 00 00 00 16 00 00 00 02 fe 13 00 00 01 24 00 00 00 1b 00
        ; IF_EXPR  ; if !(l[0] > 36) goto L_0A774E (else fallthrough; alternate target L_0A773C)
L_0A773C:
  005A: af 00 12 00 00 00 04 fe 13 00 00 01 24 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 36
L_0A774E:
  006C: af 00 1a 00 00 00 04 ff 13 00 00 02 fe 13 00 00 01 70 00 00 00 0f 13 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = l[0] - -112
  0086: af 00 1a 00 00 00 04 00 14 00 00 01 24 00 00 00 01 70 00 00 00 0f 13 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = 36 - -112
  00A0: af 00 24 00 00 00 04 02 14 00 00 02 94 08 00 00 01 08 00 00 00 13 02 ff 13 00 00 14 02 00 14 00 00 15 08 00
        ; EVAL_EXPR  ; eval: l[4] = (g[2196] - 8) * l[1] / l[2]
  00C4: 5b 00 54 00 00 00 16 00 00 00 02 02 14 00 00 02 8f 08 00 00 1c 00
        ; IF_EXPR  ; if !(l[4] != g[2191]) goto L_0A77FA (else fallthrough; alternate target L_0A77BC)
L_0A77BC:
  00DA: af 00 12 00 00 00 04 8f 08 00 00 02 02 14 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2191] = l[4]
  00EC: af 00 16 00 00 00 01 b8 1d 00 00 0e 05 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7608()
  0102: af 00 16 00 00 00 01 c0 1d 00 00 0e 05 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7616()
