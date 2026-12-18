; G-NOME script resource #7741 (script ordinal 1666)
; script-image virtual address (relative): 0x000AC75A  size: 0x118 (280 bytes)
; file offset: 0x000C5E0F   chunk: 7   fileIndex: 0
; instructions: 13  tables: 0  covered: 280/280

  0000: af 00 12 00 00 00 04 fe 13 00 00 02 8e 13 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = g[5006]
  0012: 5b 00 32 00 00 00 18 00 00 00 02 fe 13 00 00 01 8b 00 00 00 0f 19 00 00
        ; IF_EXPR  ; if !(l[0] < -139) goto L_0AC79E (else fallthrough; alternate target L_0AC784)
L_0AC784:
  002A: af 00 14 00 00 00 04 fe 13 00 00 01 8b 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = -139
  003E: 68 00 2e 00 00 00                          JMP            ; goto L_0AC7C6
L_0AC79E:
  0044: 5b 00 28 00 00 00 16 00 00 00 02 fe 13 00 00 01 1a 00 00 00 1b 00
        ; IF_EXPR  ; if !(l[0] > 26) goto L_0AC7C6 (else fallthrough; alternate target L_0AC7B4)
L_0AC7B4:
  005A: af 00 12 00 00 00 04 fe 13 00 00 01 1a 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 26
L_0AC7C6:
  006C: af 00 1a 00 00 00 04 ff 13 00 00 02 fe 13 00 00 01 8b 00 00 00 0f 13 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = l[0] - -139
  0086: af 00 1a 00 00 00 04 00 14 00 00 01 1a 00 00 00 01 8b 00 00 00 0f 13 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = 26 - -139
  00A0: af 00 24 00 00 00 04 02 14 00 00 02 c0 08 00 00 01 08 00 00 00 13 02 ff 13 00 00 14 02 00 14 00 00 15 08 00
        ; EVAL_EXPR  ; eval: l[4] = (g[2240] - 8) * l[1] / l[2]
  00C4: 5b 00 54 00 00 00 16 00 00 00 02 02 14 00 00 02 bb 08 00 00 1c 00
        ; IF_EXPR  ; if !(l[4] != g[2235]) goto L_0AC872 (else fallthrough; alternate target L_0AC834)
L_0AC834:
  00DA: af 00 12 00 00 00 04 bb 08 00 00 02 02 14 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2235] = l[4]
  00EC: af 00 16 00 00 00 01 34 1e 00 00 0e 05 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7732()
  0102: af 00 16 00 00 00 01 3e 1e 00 00 0e 05 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7742()
