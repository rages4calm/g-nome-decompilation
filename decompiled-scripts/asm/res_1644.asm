; G-NOME script resource #1644 (script ordinal 259)
; script-image virtual address (relative): 0x000163D6  size: 0xD8 (216 bytes)
; file offset: 0x0002FA8B   chunk: 0   fileIndex: 0
; instructions: 9  tables: 0  covered: 216/216

  0000: af 00 26 00 00 00 04 fe 13 00 00 01 17 01 00 00 02 cd 03 00 00 01 5d 00 00 00 0d 01 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = GetProperty(g[973], 93)
  0026: 5b 00 14 00 00 00 12 00 00 00 02 fe 13 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[0])) goto L_016410 (else fallthrough; alternate target L_01640E)
L_01640E:
  0038: a2 00                                      RETURN         ; halt / return
L_016410:
  003A: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
L_016422:
  004C: e3 00 8c 00 00 00 2a 00 00 00 02 ff 13 00 00 01 44 00 00 00 02 fe 13 00 00 01 00 00 00 00 0d 02 00 00 00 02 00 00 00 19 00 00
        ; IF_EXPR_ALT  ; if !(l[1] < ARRAY_HEADER_FIELD(l[0], 0)) goto L_0164AE (else fallthrough; alternate target L_01644C)
L_01644C:
  0076: 5b 00 4e 00 00 00 2e 00 00 00 01 52 00 00 00 02 fe 13 00 00 02 ff 13 00 00 01 00 00 00 00 0d 02 00 00 00 03 00 00 00 01 19 00 00 00 17 00
        ; IF_EXPR  ; if !(ARRAY_GET(l[0], l[1], 0) == 25) goto L_01649A (else fallthrough; alternate target L_01647A)
L_01647A:
  00A4: af 00 20 00 00 00 01 6a 06 00 00 02 cd 03 00 00 02 ff 13 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1642(g[973], l[1])
L_01649A:
  00C4: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  00D2: 68 00 7a ff ff ff                          JMP            ; goto L_016422
