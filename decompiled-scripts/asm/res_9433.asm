; G-NOME script resource #9433 (script ordinal 2336)
; script-image virtual address (relative): 0x000F866E  size: 0x76 (118 bytes)
; file offset: 0x00111D23   chunk: 10   fileIndex: 0
; instructions: 4  tables: 0  covered: 118/118

  0000: 5b 00 76 00 00 00 22 00 00 00 02 fe 13 00 00 27 0f 00 00 00 02 fe 13 00 00 02 8d 01 00 00 17 1d 00 00
        ; IF_EXPR  ; if !(l[0] && l[0] == g[397]) goto L_0F86E4 (else fallthrough; alternate target L_0F8690)
L_0F8690:
  0022: af 00 14 00 00 00 04 d2 09 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: g[2514] = -1
  0036: af 00 20 00 00 00 01 7c 01 00 00 02 fe 13 00 00 01 da 24 00 00 0d 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetUpdateScript(l[0], 9434)
  0056: af 00 20 00 00 00 01 99 01 00 00 02 fe 13 00 00 01 00 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_409(l[0], 0)
