; G-NOME script resource #1714 (script ordinal 329)
; script-image virtual address (relative): 0x0001D02E  size: 0x90 (144 bytes)
; file offset: 0x000366E3   chunk: 1   fileIndex: 0
; instructions: 4  tables: 0  covered: 144/144

  0000: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 02 38 07 00 00 02 fe 13 00 00 01 01 00 00 00 0d 03 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(g[1848], l[0], 1)
  002A: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 02 38 07 00 00 02 ff 13 00 00 01 01 00 00 00 0d 04 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(g[1848], l[1], 1)
  0054: 5b 00 3c 00 00 00 1c 00 00 00 02 00 14 00 00 27 09 00 00 00 02 01 14 00 00 1d 00 00
        ; IF_EXPR  ; if !(l[2] && l[3]) goto L_01D0BE (else fallthrough; alternate target L_01D09E)
L_01D09E:
  0070: af 00 20 00 00 00 01 b0 06 00 00 02 00 14 00 00 02 01 14 00 00 0e 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1712(l[2], l[3])
