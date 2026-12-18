; G-NOME script resource #7747 (script ordinal 1672)
; script-image virtual address (relative): 0x000AE1BC  size: 0x164 (356 bytes)
; file offset: 0x000C7871   chunk: 7   fileIndex: 0
; instructions: 16  tables: 0  covered: 356/356

  0000: 5b 00 64 01 00 00 24 00 00 00 02 d6 03 00 00 27 12 00 00 00 01 08 02 00 00 0d 00 00 00 00 00 00 00 00 1d 00
        ; IF_EXPR  ; if !(g[982] && DPPlayerIsHost()) goto L_0AE320 (else fallthrough; alternate target L_0AE1E0)
L_0AE1E0:
  0024: 5b 00 32 00 00 00 10 00 00 00 02 c2 08 00 00 00
        ; IF_EXPR  ; if !(g[2242]) goto L_0AE212 (else fallthrough; alternate target L_0AE1F0)
L_0AE1F0:
  0034: 02 00                                      NOP            ; nop();
  0036: af 00 1a 00 00 00 04 c3 08 00 00 01 00 00 00 00 06 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2243] + 0*4) = -1
  0050: 68 00 20 00 00 00                          JMP            ; goto L_0AE22C
L_0AE212:
  0056: 02 00                                      NOP            ; nop();
  0058: af 00 18 00 00 00 04 c3 08 00 00 01 00 00 00 00 06 02 bd 07 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2243] + 0*4) = g[1981]
L_0AE22C:
  0070: af 00 18 00 00 00 04 c3 08 00 00 01 01 00 00 00 06 02 46 08 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2243] + 1*4) = g[2118]
  0088: af 00 18 00 00 00 04 c3 08 00 00 01 02 00 00 00 06 02 be 07 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2243] + 2*4) = g[1982]
  00A0: af 00 18 00 00 00 04 c3 08 00 00 01 03 00 00 00 06 02 bf 07 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2243] + 3*4) = g[1983]
  00B8: af 00 18 00 00 00 04 c3 08 00 00 01 04 00 00 00 06 02 c0 07 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2243] + 4*4) = g[1984]
  00D0: af 00 18 00 00 00 04 c3 08 00 00 01 05 00 00 00 06 02 c1 07 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2243] + 5*4) = g[1985]
  00E8: af 00 18 00 00 00 04 c3 08 00 00 01 06 00 00 00 06 02 c2 07 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2243] + 6*4) = g[1986]
  0100: af 00 18 00 00 00 04 c3 08 00 00 01 07 00 00 00 06 02 1f 08 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2243] + 7*4) = g[2079]
  0118: af 00 18 00 00 00 04 c3 08 00 00 01 08 00 00 00 06 02 20 08 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2243] + 8*4) = g[2080]
  0130: af 00 34 00 00 00 01 03 02 00 00 01 00 00 00 00 01 01 00 00 00 01 f0 03 00 00 04 c3 08 00 00 01 00 00 00 00 06 01 24 00 00 00 0d 00 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: DPSendMsg(0, 1, 1008, ((uint8_t*)&g[2243] + 0*4), 36)
