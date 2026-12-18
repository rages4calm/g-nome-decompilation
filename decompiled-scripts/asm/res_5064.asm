; G-NOME script resource #5064 (script ordinal 1213)
; script-image virtual address (relative): 0x0006E3FA  size: 0x8C (140 bytes)
; file offset: 0x00087AAF   chunk: 4   fileIndex: 0
; instructions: 5  tables: 0  covered: 140/140

  0000: 5b 00 8c 00 00 00 10 00 00 00 02 1c 08 00 00 00
        ; IF_EXPR  ; if !(g[2076]) goto L_06E486 (else fallthrough; alternate target L_06E40A)
L_06E40A:
  0010: af 00 1e 00 00 00 04 bc 07 00 00 02 bc 07 00 00 01 01 00 00 00 12 01 17 00 00 00 16 08 00
        ; EVAL_EXPR  ; eval: g[1980] = (g[1980] + 1) % 23
  002E: af 00 24 00 00 00 01 ce 00 00 00 01 ad 13 00 00 01 12 00 00 00 02 bc 07 00 00 0d 00 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(5037, 18, g[1980])
  0052: af 00 20 00 00 00 01 c7 13 00 00 02 bc 07 00 00 01 c6 13 00 00 0e 00 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_5063(g[1980], 5062)
  0072: af 00 1a 00 00 00 01 50 01 00 00 01 01 00 00 00 0e 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_336(1)
