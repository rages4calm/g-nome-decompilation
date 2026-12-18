; G-NOME script resource #7461 (script ordinal 1589)
; script-image virtual address (relative): 0x000A14EC  size: 0x118 (280 bytes)
; file offset: 0x000BABA1   chunk: 6   fileIndex: 0
; instructions: 13  tables: 0  covered: 280/280

  0000: af 00 12 00 00 00 04 fe 13 00 00 02 8e 13 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = g[5006]
  0012: 5b 00 32 00 00 00 18 00 00 00 02 fe 13 00 00 01 60 00 00 00 0f 19 00 00
        ; IF_EXPR  ; if !(l[0] < -96) goto L_0A1530 (else fallthrough; alternate target L_0A1516)
L_0A1516:
  002A: af 00 14 00 00 00 04 fe 13 00 00 01 60 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = -96
  003E: 68 00 2e 00 00 00                          JMP            ; goto L_0A1558
L_0A1530:
  0044: 5b 00 28 00 00 00 16 00 00 00 02 fe 13 00 00 01 36 00 00 00 1b 00
        ; IF_EXPR  ; if !(l[0] > 54) goto L_0A1558 (else fallthrough; alternate target L_0A1546)
L_0A1546:
  005A: af 00 12 00 00 00 04 fe 13 00 00 01 36 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 54
L_0A1558:
  006C: af 00 1a 00 00 00 04 ff 13 00 00 02 fe 13 00 00 01 60 00 00 00 0f 13 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = l[0] - -96
  0086: af 00 1a 00 00 00 04 00 14 00 00 01 36 00 00 00 01 60 00 00 00 0f 13 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = 54 - -96
  00A0: af 00 24 00 00 00 04 02 14 00 00 02 82 08 00 00 01 08 00 00 00 13 02 ff 13 00 00 14 02 00 14 00 00 15 08 00
        ; EVAL_EXPR  ; eval: l[4] = (g[2178] - 8) * l[1] / l[2]
  00C4: 5b 00 54 00 00 00 16 00 00 00 02 02 14 00 00 02 7d 08 00 00 1c 00
        ; IF_EXPR  ; if !(l[4] != g[2173]) goto L_0A1604 (else fallthrough; alternate target L_0A15C6)
L_0A15C6:
  00DA: af 00 12 00 00 00 04 7d 08 00 00 02 02 14 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2173] = l[4]
  00EC: af 00 16 00 00 00 01 1e 1d 00 00 0e 05 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7454()
  0102: af 00 16 00 00 00 01 26 1d 00 00 0e 05 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7462()
