; G-NOME script resource #2235 (script ordinal 710)
; script-image virtual address (relative): 0x000376CA  size: 0xCC (204 bytes)
; file offset: 0x00050D7F   chunk: 2   fileIndex: 0
; instructions: 8  tables: 0  covered: 204/204

  0000: af 00 26 00 00 00 04 02 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 3a 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = GetProperty(l[0], 58)
  0026: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 01 01 05 00 00 02 02 14 00 00 01 01 00 00 00 0d 06 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(1281, l[4], 1)
  0050: 5b 00 6e 00 00 00 16 00 00 00 02 03 14 00 00 01 01 00 00 00 1c 00
        ; IF_EXPR  ; if !(l[5] != 1) goto L_037788 (else fallthrough; alternate target L_037730)
L_037730:
  0066: af 00 24 00 00 00 01 c7 01 00 00 02 fe 13 00 00 02 ff 13 00 00 02 01 14 00 00 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: StopProjectileObject(l[0], l[1], l[3])
  008A: af 00 20 00 00 00 01 99 06 00 00 02 fe 13 00 00 02 00 14 00 00 0e 06 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1689(l[0], l[2])
  00AA: a1 00 0e 00 00 00 01 01 00 00 00 0f 00 00  RETURN_EXPR    ; return expr: -1
  00B8: 68 00 14 00 00 00                          JMP            ; goto L_037796
L_037788:
  00BE: a1 00 0e 00 00 00 01 02 00 00 00 0f 00 00  RETURN_EXPR    ; return expr: -2
