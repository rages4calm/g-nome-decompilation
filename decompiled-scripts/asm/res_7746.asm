; G-NOME script resource #7746 (script ordinal 1671)
; script-image virtual address (relative): 0x000AE066  size: 0x156 (342 bytes)
; file offset: 0x000C771B   chunk: 7   fileIndex: 0
; instructions: 16  tables: 0  covered: 342/342

  0000: 5b 00 56 01 00 00 16 00 00 00 02 7e 09 00 00 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(g[2430] == 1) goto L_0AE1BC (else fallthrough; alternate target L_0AE07C)
L_0AE07C:
  0016: 5b 00 32 00 00 00 10 00 00 00 02 c2 08 00 00 00
        ; IF_EXPR  ; if !(g[2242]) goto L_0AE0AE (else fallthrough; alternate target L_0AE08C)
L_0AE08C:
  0026: 02 00                                      NOP            ; nop();
  0028: af 00 1a 00 00 00 04 c3 08 00 00 01 00 00 00 00 06 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2243] + 0*4) = -1
  0042: 68 00 20 00 00 00                          JMP            ; goto L_0AE0C8
L_0AE0AE:
  0048: 02 00                                      NOP            ; nop();
  004A: af 00 18 00 00 00 04 c3 08 00 00 01 00 00 00 00 06 02 bd 07 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2243] + 0*4) = g[1981]
L_0AE0C8:
  0062: af 00 18 00 00 00 04 c3 08 00 00 01 01 00 00 00 06 02 46 08 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2243] + 1*4) = g[2118]
  007A: af 00 18 00 00 00 04 c3 08 00 00 01 02 00 00 00 06 02 be 07 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2243] + 2*4) = g[1982]
  0092: af 00 18 00 00 00 04 c3 08 00 00 01 03 00 00 00 06 02 bf 07 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2243] + 3*4) = g[1983]
  00AA: af 00 18 00 00 00 04 c3 08 00 00 01 04 00 00 00 06 02 c0 07 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2243] + 4*4) = g[1984]
  00C2: af 00 18 00 00 00 04 c3 08 00 00 01 05 00 00 00 06 02 c1 07 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2243] + 5*4) = g[1985]
  00DA: af 00 18 00 00 00 04 c3 08 00 00 01 06 00 00 00 06 02 c2 07 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2243] + 6*4) = g[1986]
  00F2: af 00 18 00 00 00 04 c3 08 00 00 01 07 00 00 00 06 02 1f 08 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2243] + 7*4) = g[2079]
  010A: af 00 18 00 00 00 04 c3 08 00 00 01 08 00 00 00 06 02 20 08 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2243] + 8*4) = g[2080]
  0122: af 00 34 00 00 00 01 03 02 00 00 01 00 00 00 00 01 01 00 00 00 01 f0 03 00 00 04 c3 08 00 00 01 00 00 00 00 06 01 24 00 00 00 0d 00 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: DPSendMsg(0, 1, 1008, ((uint8_t*)&g[2243] + 0*4), 36)
