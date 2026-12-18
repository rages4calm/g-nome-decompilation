; G-NOME script resource #9200 (script ordinal 2176)
; script-image virtual address (relative): 0x000E864C  size: 0x6C (108 bytes)
; file offset: 0x00101D01   chunk: 9   fileIndex: 0
; instructions: 4  tables: 0  covered: 108/108

  0000: 5b 00 6c 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_0E86B8 (else fallthrough; alternate target L_0E8662)
L_0E8662:
  0016: af 00 20 00 00 00 01 7e 20 00 00 01 01 00 00 00 01 02 00 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8318(1, 2)
  0036: af 00 20 00 00 00 01 7e 20 00 00 01 05 00 00 00 01 02 00 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8318(5, 2)
  0056: af 00 16 00 00 00 01 c5 08 00 00 0e 03 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2245()
