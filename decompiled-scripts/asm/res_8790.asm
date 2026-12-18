; G-NOME script resource #8790 (script ordinal 1907)
; script-image virtual address (relative): 0x000C9BD0  size: 0xDE (222 bytes)
; file offset: 0x000E3285   chunk: 8   fileIndex: 0
; instructions: 10  tables: 0  covered: 222/222

  0000: 5b 00 12 00 00 00 10 00 00 00 02 87 09 00 00 00
        ; IF_EXPR  ; if !(g[2439]) goto L_0C9BE2 (else fallthrough; alternate target L_0C9BE0)
L_0C9BE0:
  0010: a2 00                                      RETURN         ; halt / return
L_0C9BE2:
  0012: af 00 12 00 00 00 04 c5 04 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1221] = 0
  0024: af 00 24 00 00 00 01 54 01 00 00 01 48 22 00 00 01 02 00 00 00 01 e8 03 00 00 0e 00 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_340(8776, 2, 1000)
  0048: af 00 20 00 00 00 01 7e 20 00 00 01 03 00 00 00 01 02 00 00 00 0e 00 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8318(3, 2)
  0068: af 00 12 00 00 00 04 86 09 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2438] = 1
  007A: af 00 20 00 00 00 01 08 08 00 00 02 8d 01 00 00 01 00 00 00 00 0e 00 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2056(g[397], 0)
  009A: af 00 12 00 00 00 04 d9 03 00 00 01 4f 22 00 00 08 00
        ; EVAL_EXPR  ; eval: g[985] = 8783
  00AC: af 00 12 00 00 00 04 d7 03 00 00 01 58 22 00 00 08 00
        ; EVAL_EXPR  ; eval: g[983] = 8792
  00BE: af 00 20 00 00 00 01 62 01 00 00 04 49 00 00 00 01 00 00 00 00 03 0e 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_354(*(uint32_t*)(&g[73] + (0)*4))
