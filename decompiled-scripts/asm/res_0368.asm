; G-NOME script resource #368 (script ordinal 79)
; script-image virtual address (relative): 0x0000405C  size: 0xB2 (178 bytes)
; file offset: 0x0001D711   chunk: 0   fileIndex: 0
; instructions: 10  tables: 0  covered: 178/178

  0000: af 00 12 00 00 00 04 c3 04 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1219] = 1
  0012: 5b 00 12 00 00 00 10 00 00 00 02 d6 03 00 00 00
        ; IF_EXPR  ; if !(g[982]) goto L_004080 (else fallthrough; alternate target L_00407E)
L_00407E:
  0022: a2 00                                      RETURN         ; halt / return
L_004080:
  0024: 5b 00 44 00 00 00 2e 00 00 00 04 be 04 00 00 02 c3 04 00 00 03 10 26 15 00 00 00 04 be 04 00 00 02 c3 04 00 00 03 02 cd 03 00 00 17 1e 00
        ; IF_EXPR  ; if !(!(*(uint32_t*)(&g[1214] + (g[1219])*4)) || *(uint32_t*)(&g[1214] + (g[1219])*4) == g[973]) goto L_0040C4 (else fallthrough; alternate target L_0040AE)
L_0040AE:
  0052: af 00 14 00 00 00 04 c3 04 00 00 01 02 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: g[1219] = -2
  0066: a2 00                                      RETURN         ; halt / return
L_0040C4:
  0068: 5b 00 30 00 00 00 10 00 00 00 02 13 07 00 00 00
        ; IF_EXPR  ; if !(g[1811]) goto L_0040F4 (else fallthrough; alternate target L_0040D4)
L_0040D4:
  0078: af 00 1a 00 00 00 01 5d 01 00 00 01 01 00 00 00 0e 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_349(1)
  0092: 68 00 20 00 00 00                          JMP            ; goto L_00410E
L_0040F4:
  0098: af 00 1a 00 00 00 01 5d 01 00 00 01 00 00 00 00 0e 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_349(0)
