; G-NOME script resource #2267 (script ordinal 731)
; script-image virtual address (relative): 0x0003A9AC  size: 0x5A (90 bytes)
; file offset: 0x00054061   chunk: 2   fileIndex: 0
; instructions: 3  tables: 0  covered: 90/90

  0000: af 00 2a 00 00 00 04 ff 13 00 00 01 52 00 00 00 02 38 07 00 00 02 fe 13 00 00 01 01 00 00 00 0d 02 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = ARRAY_GET(g[1848], l[0], 1)
  002A: 5b 00 30 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_03AA06 (else fallthrough; alternate target L_03A9E6)
L_03A9E6:
  003A: af 00 20 00 00 00 01 e1 08 00 00 02 ff 13 00 00 01 01 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2273(l[1], 1)
