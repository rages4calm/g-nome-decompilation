; G-NOME script resource #8911 (script ordinal 1989)
; script-image virtual address (relative): 0x000D1B72  size: 0xBE (190 bytes)
; file offset: 0x000EB227   chunk: 8   fileIndex: 0
; instructions: 5  tables: 0  covered: 190/190

  0000: 5b 00 be 00 00 00 16 00 00 00 02 fe 13 00 00 02 a3 01 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[419]) goto L_0D1C30 (else fallthrough; alternate target L_0D1B88)
L_0D1B88:
  0016: af 00 2a 00 00 00 01 27 09 00 00 04 21 00 00 00 01 00 00 00 00 03 02 ff 13 00 00 01 04 00 00 00 0e 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2343(*(uint32_t*)(&g[33] + (0)*4), l[1], 4)
  0040: af 00 2a 00 00 00 01 27 09 00 00 04 21 00 00 00 01 01 00 00 00 03 02 ff 13 00 00 01 04 00 00 00 0e 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2343(*(uint32_t*)(&g[33] + (1)*4), l[1], 4)
  006A: af 00 2a 00 00 00 01 27 09 00 00 04 21 00 00 00 01 02 00 00 00 03 02 ff 13 00 00 01 04 00 00 00 0e 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2343(*(uint32_t*)(&g[33] + (2)*4), l[1], 4)
  0094: af 00 2a 00 00 00 01 27 09 00 00 04 21 00 00 00 01 03 00 00 00 03 02 ff 13 00 00 01 04 00 00 00 0e 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2343(*(uint32_t*)(&g[33] + (3)*4), l[1], 4)
