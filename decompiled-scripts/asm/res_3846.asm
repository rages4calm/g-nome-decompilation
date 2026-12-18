; G-NOME script resource #3846 (script ordinal 1019)
; script-image virtual address (relative): 0x0005E76C  size: 0xA8 (168 bytes)
; file offset: 0x00077E21   chunk: 3   fileIndex: 0
; instructions: 11  tables: 0  covered: 168/168

  0000: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
L_05E77E:
  0012: e3 00 72 00 00 00 16 00 00 00 02 fe 13 00 00 01 14 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 20) goto L_05E7F0 (else fallthrough; alternate target L_05E794)
L_05E794:
  0028: 5b 00 48 00 00 00 1c 00 00 00 04 af 02 00 00 02 fe 13 00 00 03 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[687] + (l[0])*4) == 0) goto L_05E7DC (else fallthrough; alternate target L_05E7B0)
L_05E7B0:
  0044: af 00 12 00 00 00 04 6a 07 00 00 02 fe 13 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1898] = l[0]
  0056: af 00 12 00 00 00 04 6b 07 00 00 02 fe 13 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1899] = l[0]
  0068: a2 00                                      RETURN         ; halt / return
  006A: 68 00 14 00 00 00                          JMP            ; goto L_05E7EA
L_05E7DC:
  0070: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
L_05E7EA:
  007E: 68 00 94 ff ff ff                          JMP            ; goto L_05E77E
L_05E7F0:
  0084: af 00 12 00 00 00 04 6a 07 00 00 01 14 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1898] = 20
  0096: af 00 12 00 00 00 04 6b 07 00 00 01 14 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1899] = 20
