; G-NOME script resource #1962 (script ordinal 459)
; script-image virtual address (relative): 0x0002317C  size: 0x82 (130 bytes)
; file offset: 0x0003C831   chunk: 1   fileIndex: 0
; instructions: 4  tables: 0  covered: 130/130

  0000: af 00 1a 00 00 00 01 c9 07 00 00 01 00 00 00 00 0e 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1993(0)
  001A: af 00 26 00 00 00 04 fe 13 00 00 01 17 01 00 00 02 cd 03 00 00 01 20 00 00 00 0d 01 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = GetProperty(g[973], 32)
  0040: 5b 00 42 00 00 00 18 00 00 00 02 fe 13 00 00 01 d0 07 00 00 0f 1b 00 00
        ; IF_EXPR  ; if !(l[0] > -2000) goto L_0231FE (else fallthrough; alternate target L_0231D4)
L_0231D4:
  0058: af 00 2a 00 00 00 01 74 01 00 00 02 cd 03 00 00 01 20 00 00 00 02 fe 13 00 00 01 11 00 00 00 13 0d 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[973], 32, l[0] - 17)
