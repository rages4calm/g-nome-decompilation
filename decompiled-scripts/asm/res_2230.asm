; G-NOME script resource #2230 (script ordinal 705)
; script-image virtual address (relative): 0x00036CDC  size: 0xB8 (184 bytes)
; file offset: 0x00050391   chunk: 2   fileIndex: 0
; instructions: 8  tables: 0  covered: 184/184

  0000: af 00 20 00 00 00 04 01 14 00 00 01 0c 08 00 00 02 fe 13 00 00 0e 04 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = script_2060(l[0])
  0020: af 00 1e 00 00 00 04 02 14 00 00 02 ff 13 00 00 02 01 14 00 00 14 02 00 14 00 00 15 08 00
        ; EVAL_EXPR  ; eval: l[4] = l[1] * l[3] / l[2]
  003E: 5b 00 2e 00 00 00 16 00 00 00 02 02 14 00 00 01 1e 00 00 00 1b 00
        ; IF_EXPR  ; if !(l[4] > 30) goto L_036D48 (else fallthrough; alternate target L_036D30)
L_036D30:
  0054: af 00 12 00 00 00 04 02 14 00 00 01 1e 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = 30
  0066: 68 00 32 00 00 00                          JMP            ; goto L_036D74
L_036D48:
  006C: 5b 00 2c 00 00 00 18 00 00 00 02 02 14 00 00 01 1e 00 00 00 0f 19 00 00
        ; IF_EXPR  ; if !(l[4] < -30) goto L_036D74 (else fallthrough; alternate target L_036D60)
L_036D60:
  0084: af 00 14 00 00 00 04 02 14 00 00 01 1e 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = -30
L_036D74:
  0098: af 00 20 00 00 00 01 0e 08 00 00 02 fe 13 00 00 02 02 14 00 00 0e 05 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2062(l[0], l[4])
