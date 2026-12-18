; G-NOME script resource #369 (script ordinal 80)
; script-image virtual address (relative): 0x0000410E  size: 0xB2 (178 bytes)
; file offset: 0x0001D7C3   chunk: 0   fileIndex: 0
; instructions: 10  tables: 0  covered: 178/178

  0000: af 00 12 00 00 00 04 c3 04 00 00 01 02 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1219] = 2
  0012: 5b 00 12 00 00 00 10 00 00 00 02 d6 03 00 00 00
        ; IF_EXPR  ; if !(g[982]) goto L_004132 (else fallthrough; alternate target L_004130)
L_004130:
  0022: a2 00                                      RETURN         ; halt / return
L_004132:
  0024: 5b 00 44 00 00 00 2e 00 00 00 04 be 04 00 00 02 c3 04 00 00 03 10 26 15 00 00 00 04 be 04 00 00 02 c3 04 00 00 03 02 cd 03 00 00 17 1e 00
        ; IF_EXPR  ; if !(!(*(uint32_t*)(&g[1214] + (g[1219])*4)) || *(uint32_t*)(&g[1214] + (g[1219])*4) == g[973]) goto L_004176 (else fallthrough; alternate target L_004160)
L_004160:
  0052: af 00 14 00 00 00 04 c3 04 00 00 01 02 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: g[1219] = -2
  0066: a2 00                                      RETURN         ; halt / return
L_004176:
  0068: 5b 00 30 00 00 00 10 00 00 00 02 13 07 00 00 00
        ; IF_EXPR  ; if !(g[1811]) goto L_0041A6 (else fallthrough; alternate target L_004186)
L_004186:
  0078: af 00 1a 00 00 00 01 5d 01 00 00 01 01 00 00 00 0e 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_349(1)
  0092: 68 00 20 00 00 00                          JMP            ; goto L_0041C0
L_0041A6:
  0098: af 00 1a 00 00 00 01 5d 01 00 00 01 00 00 00 00 0e 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_349(0)
