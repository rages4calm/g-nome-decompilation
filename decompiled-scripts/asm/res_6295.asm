; G-NOME script resource #6295 (script ordinal 1449)
; script-image virtual address (relative): 0x00082CA2  size: 0x12A (298 bytes)
; file offset: 0x0009C357   chunk: 5   fileIndex: 0
; instructions: 14  tables: 0  covered: 298/298

  0000: af 00 12 00 00 00 04 fe 13 00 00 02 8e 13 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = g[5006]
  0012: 5b 00 18 01 00 00 12 00 00 00 02 2e 08 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[2094])) goto L_082DCC (else fallthrough; alternate target L_082CC6)
L_082CC6:
  0024: 5b 00 32 00 00 00 18 00 00 00 02 fe 13 00 00 01 62 00 00 00 0f 19 00 00
        ; IF_EXPR  ; if !(l[0] < -98) goto L_082CF8 (else fallthrough; alternate target L_082CDE)
L_082CDE:
  003C: af 00 14 00 00 00 04 fe 13 00 00 01 62 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = -98
  0050: 68 00 2e 00 00 00                          JMP            ; goto L_082D20
L_082CF8:
  0056: 5b 00 28 00 00 00 16 00 00 00 02 fe 13 00 00 01 31 00 00 00 1b 00
        ; IF_EXPR  ; if !(l[0] > 49) goto L_082D20 (else fallthrough; alternate target L_082D0E)
L_082D0E:
  006C: af 00 12 00 00 00 04 fe 13 00 00 01 31 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 49
L_082D20:
  007E: af 00 1a 00 00 00 04 ff 13 00 00 02 fe 13 00 00 01 62 00 00 00 0f 13 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = l[0] - -98
  0098: af 00 1a 00 00 00 04 00 14 00 00 01 31 00 00 00 01 62 00 00 00 0f 13 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = 49 - -98
  00B2: af 00 24 00 00 00 04 02 14 00 00 01 14 00 00 00 01 08 00 00 00 13 02 ff 13 00 00 14 02 00 14 00 00 15 08 00
        ; EVAL_EXPR  ; eval: l[4] = (20 - 8) * l[1] / l[2]
  00D6: 5b 00 54 00 00 00 16 00 00 00 02 02 14 00 00 02 29 08 00 00 1c 00
        ; IF_EXPR  ; if !(l[4] != g[2089]) goto L_082DCC (else fallthrough; alternate target L_082D8E)
L_082D8E:
  00EC: af 00 12 00 00 00 04 29 08 00 00 02 02 14 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2089] = l[4]
  00FE: af 00 16 00 00 00 01 8b 18 00 00 0e 05 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6283()
  0114: af 00 16 00 00 00 01 98 18 00 00 0e 05 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6296()
