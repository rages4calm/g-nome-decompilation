; G-NOME script resource #7560 (script ordinal 1612)
; script-image virtual address (relative): 0x000A54F4  size: 0x11C (284 bytes)
; file offset: 0x000BEBA9   chunk: 6   fileIndex: 0
; instructions: 13  tables: 0  covered: 284/284

  0000: af 00 12 00 00 00 04 fe 13 00 00 02 8e 13 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = g[5006]
  0012: 5b 00 32 00 00 00 18 00 00 00 02 fe 13 00 00 01 a9 00 00 00 0f 19 00 00
        ; IF_EXPR  ; if !(l[0] < -169) goto L_0A5538 (else fallthrough; alternate target L_0A551E)
L_0A551E:
  002A: af 00 14 00 00 00 04 fe 13 00 00 01 a9 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = -169
  003E: 68 00 32 00 00 00                          JMP            ; goto L_0A5564
L_0A5538:
  0044: 5b 00 2c 00 00 00 18 00 00 00 02 fe 13 00 00 01 15 00 00 00 0f 1b 00 00
        ; IF_EXPR  ; if !(l[0] > -21) goto L_0A5564 (else fallthrough; alternate target L_0A5550)
L_0A5550:
  005C: af 00 14 00 00 00 04 fe 13 00 00 01 15 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = -21
L_0A5564:
  0070: af 00 1a 00 00 00 04 ff 13 00 00 02 fe 13 00 00 01 a9 00 00 00 0f 13 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = l[0] - -169
  008A: af 00 1a 00 00 00 04 00 14 00 00 01 15 00 00 00 0f 01 a9 00 00 00 0f 13 08 00
        ; EVAL_EXPR  ; eval: l[2] = -21 - -169
  00A4: af 00 24 00 00 00 04 02 14 00 00 02 8d 08 00 00 01 08 00 00 00 13 02 ff 13 00 00 14 02 00 14 00 00 15 08 00
        ; EVAL_EXPR  ; eval: l[4] = (g[2189] - 8) * l[1] / l[2]
  00C8: 5b 00 54 00 00 00 16 00 00 00 02 02 14 00 00 02 86 08 00 00 1c 00
        ; IF_EXPR  ; if !(l[4] != g[2182]) goto L_0A5610 (else fallthrough; alternate target L_0A55D2)
L_0A55D2:
  00DE: af 00 12 00 00 00 04 86 08 00 00 02 02 14 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2182] = l[4]
  00F0: af 00 16 00 00 00 01 81 1d 00 00 0e 05 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7553()
  0106: af 00 16 00 00 00 01 89 1d 00 00 0e 05 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7561()
