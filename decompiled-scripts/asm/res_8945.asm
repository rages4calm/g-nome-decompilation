; G-NOME script resource #8945 (script ordinal 2014)
; script-image virtual address (relative): 0x000D426C  size: 0x70 (112 bytes)
; file offset: 0x000ED921   chunk: 8   fileIndex: 0
; instructions: 3  tables: 0  covered: 112/112

  0000: 5b 00 70 00 00 00 38 00 00 00 02 fe 13 00 00 04 21 00 00 00 01 00 00 00 00 03 17 27 0f 00 00 00 02 ff 13 00 00 02 05 00 00 00 17 1d 27 09 00 00 00 02 05 00 00 00 1d 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[33] + (0)*4) && l[1] == g[5] && g[5]) goto L_0D42DC (else fallthrough; alternate target L_0D42A4)
L_0D42A4:
  0038: af 00 26 00 00 00 01 49 08 00 00 02 05 00 00 00 04 21 00 00 00 01 00 00 00 00 03 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2121(g[5], *(uint32_t*)(&g[33] + (0)*4))
  005E: af 00 12 00 00 00 04 db 03 00 00 01 11 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[987] = 17
