; G-NOME script resource #408 (script ordinal 118)
; script-image virtual address (relative): 0x00006F00  size: 0x5C (92 bytes)
; file offset: 0x000205B5   chunk: 0   fileIndex: 0
; instructions: 3  tables: 0  covered: 92/92

  0000: af 00 26 00 00 00 04 01 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 71 00 00 00 0d 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = GetProperty(l[0], 113)
  0026: af 00 18 00 00 00 04 ff 13 00 00 02 01 14 00 00 01 0a 00 00 00 15 08 00
        ; EVAL_EXPR  ; eval: l[1] = l[3] / 10
  003E: af 00 1e 00 00 00 04 00 14 00 00 02 01 14 00 00 02 ff 13 00 00 01 0a 00 00 00 14 13 08 00
        ; EVAL_EXPR  ; eval: l[2] = l[3] - l[1] * 10
