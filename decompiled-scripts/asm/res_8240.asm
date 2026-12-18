; G-NOME script resource #8240 (script ordinal 1757)
; script-image virtual address (relative): 0x000BE4EA  size: 0x118 (280 bytes)
; file offset: 0x000D7B9F   chunk: 7   fileIndex: 0
; instructions: 13  tables: 0  covered: 280/280

  0000: af 00 12 00 00 00 04 fe 13 00 00 02 8e 13 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = g[5006]
  0012: 5b 00 32 00 00 00 18 00 00 00 02 fe 13 00 00 01 62 00 00 00 0f 19 00 00
        ; IF_EXPR  ; if !(l[0] < -98) goto L_0BE52E (else fallthrough; alternate target L_0BE514)
L_0BE514:
  002A: af 00 14 00 00 00 04 fe 13 00 00 01 62 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = -98
  003E: 68 00 2e 00 00 00                          JMP            ; goto L_0BE556
L_0BE52E:
  0044: 5b 00 28 00 00 00 16 00 00 00 02 fe 13 00 00 01 30 00 00 00 1b 00
        ; IF_EXPR  ; if !(l[0] > 48) goto L_0BE556 (else fallthrough; alternate target L_0BE544)
L_0BE544:
  005A: af 00 12 00 00 00 04 fe 13 00 00 01 30 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 48
L_0BE556:
  006C: af 00 1a 00 00 00 04 ff 13 00 00 02 fe 13 00 00 01 62 00 00 00 0f 13 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = l[0] - -98
  0086: af 00 1a 00 00 00 04 00 14 00 00 01 30 00 00 00 01 62 00 00 00 0f 13 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = 48 - -98
  00A0: af 00 24 00 00 00 04 02 14 00 00 02 7c 09 00 00 01 08 00 00 00 13 02 ff 13 00 00 14 02 00 14 00 00 15 08 00
        ; EVAL_EXPR  ; eval: l[4] = (g[2428] - 8) * l[1] / l[2]
  00C4: 5b 00 54 00 00 00 16 00 00 00 02 02 14 00 00 02 78 09 00 00 1c 00
        ; IF_EXPR  ; if !(l[4] != g[2424]) goto L_0BE602 (else fallthrough; alternate target L_0BE5C4)
L_0BE5C4:
  00DA: af 00 12 00 00 00 04 78 09 00 00 02 02 14 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2424] = l[4]
  00EC: af 00 16 00 00 00 01 29 20 00 00 0e 05 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8233()
  0102: af 00 16 00 00 00 01 31 20 00 00 0e 05 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8241()
