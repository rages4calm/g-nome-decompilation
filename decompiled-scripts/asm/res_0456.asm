; G-NOME script resource #456 (script ordinal 153)
; script-image virtual address (relative): 0x0000A06C  size: 0x152 (338 bytes)
; file offset: 0x00023721   chunk: 0   fileIndex: 0
; instructions: 14  tables: 0  covered: 338/338

  0000: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
  0012: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
  0024: af 00 18 00 00 00 04 00 14 00 00 04 d1 04 00 00 02 d6 04 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[2] = *(uint32_t*)(&g[1233] + (g[1238])*4)
  003C: 5b 00 36 00 00 00 1e 00 00 00 02 d6 04 00 00 10 26 0a 00 00 00 02 00 14 00 00 10 1e 00 00
        ; IF_EXPR  ; if !(!(g[1238]) || !(l[2])) goto L_00A0DE (else fallthrough; alternate target L_00A0C6)
L_00A0C6:
  005A: af 00 16 00 00 00 01 cb 01 00 00 0e 03 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_459()
  0070: a2 00                                      RETURN         ; halt / return
L_00A0DE:
  0072: af 00 34 00 00 00 04 01 14 00 00 01 56 01 00 00 02 00 14 00 00 04 fe 13 00 00 04 ff 13 00 00 01 00 00 00 00 01 38 00 00 00 0d 04 00 00 00 05 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = XZToScreen(l[2], &l[0], &l[1], 0, 56)
  00A6: 5b 00 42 00 00 00 16 00 00 00 02 01 14 00 00 01 00 00 00 00 19 00
        ; IF_EXPR  ; if !(l[3] < 0) goto L_00A154 (else fallthrough; alternate target L_00A128)
L_00A128:
  00BC: af 00 26 00 00 00 01 c9 01 00 00 01 36 01 00 00 0f 01 1e 00 00 00 01 04 00 00 00 0e 04 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_457(-310, 30, 4)
  00E2: 68 00 70 00 00 00                          JMP            ; goto L_00A1BE
L_00A154:
  00E8: 5b 00 40 00 00 00 16 00 00 00 02 01 14 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(l[3] > 0) goto L_00A194 (else fallthrough; alternate target L_00A16A)
L_00A16A:
  00FE: af 00 24 00 00 00 01 c9 01 00 00 01 36 01 00 00 01 1e 00 00 00 01 05 00 00 00 0e 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_457(310, 30, 5)
  0122: 68 00 30 00 00 00                          JMP            ; goto L_00A1BE
L_00A194:
  0128: af 00 2a 00 00 00 01 c9 01 00 00 02 fe 13 00 00 02 ff 13 00 00 02 d6 04 00 00 01 01 00 00 00 13 0e 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_457(l[0], l[1], g[1238] - 1)
