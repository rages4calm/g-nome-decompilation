; G-NOME script resource #578 (script ordinal 167)
; script-image virtual address (relative): 0x0000BBE8  size: 0x13C (316 bytes)
; file offset: 0x0002529D   chunk: 0   fileIndex: 0
; instructions: 13  tables: 0  covered: 316/316

  0000: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
  0012: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
  0024: 5b 00 2a 00 00 00 12 00 00 00 02 13 07 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[1811])) goto L_00BC36 (else fallthrough; alternate target L_00BC1E)
L_00BC1E:
  0036: af 00 16 00 00 00 01 45 02 00 00 0e 03 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_581()
  004C: a2 00                                      RETURN         ; halt / return
L_00BC36:
  004E: af 00 48 00 00 00 04 01 14 00 00 01 56 01 00 00 02 13 07 00 00 04 ff 13 00 00 04 00 14 00 00 01 17 01 00 00 02 13 07 00 00 01 0a 00 00 00 0d 04 00 00 00 02 00 00 00 01 38 00 00 00 0d 04 00 00 00 05 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = XZToScreen(g[1811], &l[1], &l[2], GetProperty(g[1811], 10), 56)
  0096: 5b 00 42 00 00 00 16 00 00 00 02 01 14 00 00 01 00 00 00 00 19 00
        ; IF_EXPR  ; if !(l[3] < 0) goto L_00BCC0 (else fallthrough; alternate target L_00BC94)
L_00BC94:
  00AC: af 00 26 00 00 00 01 43 02 00 00 01 31 01 00 00 0f 01 00 00 00 00 01 01 00 00 00 0e 04 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_579(-305, 0, 1)
  00D2: 68 00 6a 00 00 00                          JMP            ; goto L_00BD24
L_00BCC0:
  00D8: 5b 00 40 00 00 00 16 00 00 00 02 01 14 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(l[3] > 0) goto L_00BD00 (else fallthrough; alternate target L_00BCD6)
L_00BCD6:
  00EE: af 00 24 00 00 00 01 43 02 00 00 01 31 01 00 00 01 00 00 00 00 01 02 00 00 00 0e 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_579(305, 0, 2)
  0112: 68 00 2a 00 00 00                          JMP            ; goto L_00BD24
L_00BD00:
  0118: af 00 24 00 00 00 01 43 02 00 00 02 ff 13 00 00 02 00 14 00 00 01 00 00 00 00 0e 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_579(l[1], l[2], 0)
