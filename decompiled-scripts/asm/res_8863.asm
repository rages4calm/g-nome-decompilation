; G-NOME script resource #8863 (script ordinal 1959)
; script-image virtual address (relative): 0x000CE852  size: 0x134 (308 bytes)
; file offset: 0x000E7F07   chunk: 8   fileIndex: 0
; instructions: 10  tables: 0  covered: 308/308

  0000: 5b 00 c8 00 00 00 16 00 00 00 02 ff 13 00 00 02 02 00 00 00 17 00
        ; IF_EXPR  ; if !(l[1] == g[2]) goto L_0CE91A (else fallthrough; alternate target L_0CE868)
L_0CE868:
  0016: 5b 00 5c 00 00 00 1c 00 00 00 02 fe 13 00 00 04 0d 00 00 00 01 00 00 00 00 03 17 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[13] + (0)*4)) goto L_0CE8C4 (else fallthrough; alternate target L_0CE884)
L_0CE884:
  0032: af 00 3a 00 00 00 01 2c 09 00 00 04 0d 00 00 00 01 00 00 00 00 03 04 0d 00 00 00 01 01 00 00 00 03 01 01 00 00 00 01 bc 02 00 00 01 64 00 00 00 0e 02 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2348(*(uint32_t*)(&g[13] + (0)*4), *(uint32_t*)(&g[13] + (1)*4), 1, 700, 100)
  006C: 68 00 5c 00 00 00                          JMP            ; goto L_0CE91A
L_0CE8C4:
  0072: 5b 00 56 00 00 00 1c 00 00 00 02 fe 13 00 00 04 21 00 00 00 01 01 00 00 00 03 17 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[33] + (1)*4)) goto L_0CE91A (else fallthrough; alternate target L_0CE8E0)
L_0CE8E0:
  008E: af 00 3a 00 00 00 01 2c 09 00 00 04 0d 00 00 00 01 01 00 00 00 03 04 0d 00 00 00 01 00 00 00 00 03 01 01 00 00 00 01 bc 02 00 00 01 64 00 00 00 0e 02 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2348(*(uint32_t*)(&g[13] + (1)*4), *(uint32_t*)(&g[13] + (0)*4), 1, 700, 100)
L_0CE91A:
  00C8: 5b 00 6c 00 00 00 16 00 00 00 02 ff 13 00 00 02 01 00 00 00 17 00
        ; IF_EXPR  ; if !(l[1] == g[1]) goto L_0CE986 (else fallthrough; alternate target L_0CE930)
L_0CE930:
  00DE: af 00 20 00 00 00 01 7e 20 00 00 01 01 00 00 00 01 02 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8318(1, 2)
  00FE: af 00 24 00 00 00 01 54 01 00 00 01 90 22 00 00 01 01 00 00 00 01 a0 0f 00 00 0e 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_340(8848, 1, 4000)
  0122: af 00 12 00 00 00 04 d8 03 00 00 01 a2 22 00 00 08 00
        ; EVAL_EXPR  ; eval: g[984] = 8866
