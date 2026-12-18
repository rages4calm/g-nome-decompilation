; G-NOME script resource #6348 (script ordinal 1475)
; script-image virtual address (relative): 0x00085CE2  size: 0x118 (280 bytes)
; file offset: 0x0009F397   chunk: 5   fileIndex: 0
; instructions: 13  tables: 0  covered: 280/280

  0000: af 00 12 00 00 00 04 fe 13 00 00 02 8e 13 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = g[5006]
  0012: 5b 00 32 00 00 00 18 00 00 00 02 fe 13 00 00 01 7a 00 00 00 0f 19 00 00
        ; IF_EXPR  ; if !(l[0] < -122) goto L_085D26 (else fallthrough; alternate target L_085D0C)
L_085D0C:
  002A: af 00 14 00 00 00 04 fe 13 00 00 01 7a 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = -122
  003E: 68 00 2e 00 00 00                          JMP            ; goto L_085D4E
L_085D26:
  0044: 5b 00 28 00 00 00 16 00 00 00 02 fe 13 00 00 01 6f 00 00 00 1b 00
        ; IF_EXPR  ; if !(l[0] > 111) goto L_085D4E (else fallthrough; alternate target L_085D3C)
L_085D3C:
  005A: af 00 12 00 00 00 04 fe 13 00 00 01 6f 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 111
L_085D4E:
  006C: af 00 1a 00 00 00 04 ff 13 00 00 02 fe 13 00 00 01 7a 00 00 00 0f 13 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = l[0] - -122
  0086: af 00 1a 00 00 00 04 00 14 00 00 01 6f 00 00 00 01 7a 00 00 00 0f 13 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = 111 - -122
  00A0: af 00 24 00 00 00 04 02 14 00 00 01 3f 00 00 00 01 0c 00 00 00 13 02 ff 13 00 00 14 02 00 14 00 00 15 08 00
        ; EVAL_EXPR  ; eval: l[4] = (63 - 12) * l[1] / l[2]
  00C4: 5b 00 54 00 00 00 16 00 00 00 02 02 14 00 00 02 2f 08 00 00 1c 00
        ; IF_EXPR  ; if !(l[4] != g[2095]) goto L_085DFA (else fallthrough; alternate target L_085DBC)
L_085DBC:
  00DA: af 00 12 00 00 00 04 2f 08 00 00 02 02 14 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2095] = l[4]
  00EC: af 00 16 00 00 00 01 c9 18 00 00 0e 05 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6345()
  0102: af 00 16 00 00 00 01 cd 18 00 00 0e 05 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6349()
