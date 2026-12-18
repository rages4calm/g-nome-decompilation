; G-NOME script resource #5955 (script ordinal 1358)
; script-image virtual address (relative): 0x0007AAA6  size: 0x176 (374 bytes)
; file offset: 0x0009415B   chunk: 5   fileIndex: 0
; instructions: 16  tables: 0  covered: 374/374

  0000: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
  0012: af 00 20 00 00 00 01 80 01 00 00 04 c9 04 00 00 01 07 00 00 00 03 0d 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: Srand(*(uint32_t*)(&g[1225] + (7)*4))
L_07AAD8:
  0032: e3 00 32 01 00 00 16 00 00 00 02 ff 13 00 00 01 08 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < 8) goto L_07AC0A (else fallthrough; alternate target L_07AAEE)
L_07AAEE:
  0048: af 00 26 00 00 00 04 00 14 00 00 01 42 17 00 00 02 ff 13 00 00 02 fe 13 00 00 0e 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = script_5954(l[1], l[0])
  006E: 02 00                                      NOP            ; nop();
  0070: 5b 00 42 00 00 00 16 00 00 00 04 e2 02 00 00 02 ff 13 00 00 03 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[738] + (l[1])*4)) goto L_07AB58 (else fallthrough; alternate target L_07AB2C)
L_07AB2C:
  0086: af 00 2a 00 00 00 01 34 17 00 00 04 e2 02 00 00 02 ff 13 00 00 03 02 00 14 00 00 02 ff 13 00 00 0e 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_5940(*(uint32_t*)(&g[738] + (l[1])*4), l[2], l[1])
  00B0: 02 00                                      NOP            ; nop();
L_07AB58:
  00B2: 5b 00 9e 00 00 00 16 00 00 00 04 f6 02 00 00 02 ff 13 00 00 03 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[758] + (l[1])*4)) goto L_07ABF6 (else fallthrough; alternate target L_07AB6E)
L_07AB6E:
  00C8: af 00 2c 00 00 00 04 01 14 00 00 01 17 01 00 00 04 f6 02 00 00 02 ff 13 00 00 03 01 73 00 00 00 0d 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = GetProperty(*(uint32_t*)(&g[758] + (l[1])*4), 115)
  00F4: af 00 30 00 00 00 01 2e 08 00 00 04 f6 02 00 00 02 ff 13 00 00 03 02 01 14 00 00 02 00 14 00 00 01 00 00 00 00 0e 04 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2094(*(uint32_t*)(&g[758] + (l[1])*4), l[3], l[2], 0)
  0124: 02 00                                      NOP            ; nop();
  0126: af 00 2a 00 00 00 01 74 01 00 00 04 f6 02 00 00 02 ff 13 00 00 03 01 2f 00 00 00 01 3e 17 00 00 0d 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(*(uint32_t*)(&g[758] + (l[1])*4), 47, 5950)
L_07ABF6:
  0150: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  015E: 68 00 d4 fe ff ff                          JMP            ; goto L_07AAD8
L_07AC0A:
  0164: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
