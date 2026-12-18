; G-NOME script resource #367 (script ordinal 78)
; script-image virtual address (relative): 0x00003F90  size: 0xCC (204 bytes)
; file offset: 0x0001D645   chunk: 0   fileIndex: 0
; instructions: 11  tables: 0  covered: 204/204

  0000: af 00 12 00 00 00 04 c3 04 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1219] = 0
  0012: 5b 00 2c 00 00 00 10 00 00 00 02 d6 03 00 00 00
        ; IF_EXPR  ; if !(g[982]) goto L_003FCE (else fallthrough; alternate target L_003FB2)
L_003FB2:
  0022: af 00 1a 00 00 00 01 78 01 00 00 02 c3 04 00 00 0e 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_376(g[1219])
  003C: a2 00                                      RETURN         ; halt / return
L_003FCE:
  003E: 5b 00 44 00 00 00 2e 00 00 00 04 be 04 00 00 02 c3 04 00 00 03 10 26 15 00 00 00 04 be 04 00 00 02 c3 04 00 00 03 02 cd 03 00 00 17 1e 00
        ; IF_EXPR  ; if !(!(*(uint32_t*)(&g[1214] + (g[1219])*4)) || *(uint32_t*)(&g[1214] + (g[1219])*4) == g[973]) goto L_004012 (else fallthrough; alternate target L_003FFC)
L_003FFC:
  006C: af 00 14 00 00 00 04 c3 04 00 00 01 02 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: g[1219] = -2
  0080: a2 00                                      RETURN         ; halt / return
L_004012:
  0082: 5b 00 30 00 00 00 10 00 00 00 02 13 07 00 00 00
        ; IF_EXPR  ; if !(g[1811]) goto L_004042 (else fallthrough; alternate target L_004022)
L_004022:
  0092: af 00 1a 00 00 00 01 5d 01 00 00 01 01 00 00 00 0e 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_349(1)
  00AC: 68 00 20 00 00 00                          JMP            ; goto L_00405C
L_004042:
  00B2: af 00 1a 00 00 00 01 5d 01 00 00 01 00 00 00 00 0e 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_349(0)
