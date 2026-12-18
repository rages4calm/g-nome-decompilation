; G-NOME script resource #8373 (script ordinal 1825)
; script-image virtual address (relative): 0x000C2DCE  size: 0xA4 (164 bytes)
; file offset: 0x000DC483   chunk: 7   fileIndex: 0
; instructions: 7  tables: 0  covered: 164/164

  0000: af 00 12 00 00 00 04 fe 13 00 00 02 07 08 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = g[2055]
  0012: af 00 24 00 00 00 01 a1 20 00 00 01 01 00 00 00 01 01 00 00 00 01 00 00 00 00 0e 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8353(1, 1, 0)
  0036: 5b 00 38 00 00 00 18 00 00 00 02 fe 13 00 00 01 01 00 00 00 0f 17 00 00
        ; IF_EXPR  ; if !(l[0] == -1) goto L_0C2E3C (else fallthrough; alternate target L_0C2E1C)
L_0C2E1C:
  004E: af 00 1a 00 00 00 01 a2 20 00 00 01 00 00 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8354(0)
  0068: 68 00 20 00 00 00                          JMP            ; goto L_0C2E56
L_0C2E3C:
  006E: af 00 1a 00 00 00 01 a2 20 00 00 02 fe 13 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8354(l[0])
L_0C2E56:
  0088: af 00 1c 00 00 00 01 9f 1f 00 00 01 01 00 00 00 0f 0e 01 00 00 00 01 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8095(-1)
