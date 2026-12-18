; G-NOME script resource #8866 (script ordinal 1962)
; script-image virtual address (relative): 0x000CEA9A  size: 0x6C (108 bytes)
; file offset: 0x000E814F   chunk: 8   fileIndex: 0
; instructions: 3  tables: 0  covered: 108/108

  0000: 5b 00 6c 00 00 00 36 00 00 00 02 9c 09 00 00 10 27 22 00 00 00 01 17 01 00 00 02 ff 13 00 00 01 73 00 00 00 0d 02 00 00 00 02 00 00 00 01 02 00 00 00 17 1d 00 00
        ; IF_EXPR  ; if !(!(g[2460]) && GetProperty(l[1], 115) == 2) goto L_0CEB06 (else fallthrough; alternate target L_0CEAD0)
L_0CEAD0:
  0036: af 00 24 00 00 00 01 54 01 00 00 01 90 22 00 00 01 03 00 00 00 01 00 00 00 00 0e 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_340(8848, 3, 0)
  005A: af 00 12 00 00 00 04 9c 09 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2460] = 1
