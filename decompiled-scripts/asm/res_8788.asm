; G-NOME script resource #8788 (script ordinal 1905)
; script-image virtual address (relative): 0x000C99D8  size: 0x92 (146 bytes)
; file offset: 0x000E308D   chunk: 8   fileIndex: 0
; instructions: 4  tables: 0  covered: 146/146

  0000: af 00 26 00 00 00 04 00 14 00 00 01 3d 01 00 00 02 fe 13 00 00 02 cd 03 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = ObjectDistance(l[0], g[973])
  0026: 5b 00 4c 00 00 00 36 00 00 00 02 00 14 00 00 01 a0 0f 00 00 19 27 1d 00 00 00 01 20 08 00 00 02 fe 13 00 00 02 cd 03 00 00 0e 03 00 00 00 02 00 00 00 10 1d 00 00
        ; IF_EXPR  ; if !(l[2] < 4000 && !(script_2080(l[0], g[973]))) goto L_0C9A4A (else fallthrough; alternate target L_0C9A34)
L_0C9A34:
  005C: af 00 16 00 00 00 01 53 22 00 00 0e 03 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8787()
L_0C9A4A:
  0072: af 00 20 00 00 00 01 bb 06 00 00 02 fe 13 00 00 02 ff 13 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1723(l[0], l[1])
