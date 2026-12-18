; G-NOME script resource #8892 (script ordinal 1981)
; script-image virtual address (relative): 0x000D0746  size: 0x9A (154 bytes)
; file offset: 0x000E9DFB   chunk: 8   fileIndex: 0
; instructions: 6  tables: 0  covered: 154/154

  0000: 5b 00 9a 00 00 00 34 00 00 00 02 7d 01 00 00 27 22 00 00 00 01 3d 01 00 00 02 fe 13 00 00 02 7d 01 00 00 0d 02 00 00 00 02 00 00 00 01 a0 0f 00 00 19 1d 00
        ; IF_EXPR  ; if !(g[381] && ObjectDistance(l[0], g[381]) < 4000) goto L_0D07E0 (else fallthrough; alternate target L_0D077A)
L_0D077A:
  0034: af 00 12 00 00 00 04 9f 09 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2463] = 1
  0046: af 00 12 00 00 00 04 db 03 00 00 01 11 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[987] = 17
  0058: af 00 12 00 00 00 04 c5 04 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1221] = 0
  006A: 5b 00 30 00 00 00 10 00 00 00 02 7d 01 00 00 00
        ; IF_EXPR  ; if !(g[381]) goto L_0D07E0 (else fallthrough; alternate target L_0D07C0)
L_0D07C0:
  007A: af 00 20 00 00 00 01 4a 08 00 00 02 fe 13 00 00 02 7d 01 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2122(l[0], g[381])
