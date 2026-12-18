; G-NOME script resource #8241 (script ordinal 1758)
; script-image virtual address (relative): 0x000BE602  size: 0x204 (516 bytes)
; file offset: 0x000D7CB7   chunk: 7   fileIndex: 0
; instructions: 19  tables: 0  covered: 516/516

  0000: 5b 00 18 00 00 00 16 00 00 00 02 7c 09 00 00 01 08 00 00 00 18 00
        ; IF_EXPR  ; if !(g[2428] <= 8) goto L_0BE61A (else fallthrough; alternate target L_0BE618)
L_0BE618:
  0016: a2 00                                      RETURN         ; halt / return
L_0BE61A:
  0018: 5b 00 5a 00 00 00 1e 00 00 00 01 e1 00 00 00 01 38 20 00 00 0d 03 00 00 00 01 00 00 00 00
        ; IF_EXPR  ; if !(SPRITE_IS_VISIBLE(8248)) goto L_0BE674 (else fallthrough; alternate target L_0BE638)
L_0BE638:
  0036: 5b 00 36 00 00 00 16 00 00 00 02 78 09 00 00 01 00 00 00 00 18 00
        ; IF_EXPR  ; if !(g[2424] <= 0) goto L_0BE66E (else fallthrough; alternate target L_0BE64E)
L_0BE64E:
  004C: af 00 20 00 00 00 01 ce 00 00 00 01 38 20 00 00 01 08 00 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8248, 8)
L_0BE66E:
  006C: 68 00 40 00 00 00                          JMP            ; goto L_0BE6AE
L_0BE674:
  0072: 5b 00 3a 00 00 00 16 00 00 00 02 78 09 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(g[2424] > 0) goto L_0BE6AE (else fallthrough; alternate target L_0BE68A)
L_0BE68A:
  0088: af 00 24 00 00 00 01 ce 00 00 00 01 38 20 00 00 01 12 00 00 00 01 00 00 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8248, 18, 0)
L_0BE6AE:
  00AC: 5b 00 60 00 00 00 1e 00 00 00 01 e1 00 00 00 01 3a 20 00 00 0d 03 00 00 00 01 00 00 00 00
        ; IF_EXPR  ; if !(SPRITE_IS_VISIBLE(8250)) goto L_0BE70E (else fallthrough; alternate target L_0BE6CC)
L_0BE6CC:
  00CA: 5b 00 3c 00 00 00 1c 00 00 00 02 78 09 00 00 01 08 00 00 00 12 02 7c 09 00 00 1a 00
        ; IF_EXPR  ; if !(g[2424] + 8 >= g[2428]) goto L_0BE708 (else fallthrough; alternate target L_0BE6E8)
L_0BE6E8:
  00E6: af 00 20 00 00 00 01 ce 00 00 00 01 3a 20 00 00 01 08 00 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8250, 8)
L_0BE708:
  0106: 68 00 46 00 00 00                          JMP            ; goto L_0BE74E
L_0BE70E:
  010C: 5b 00 40 00 00 00 1c 00 00 00 02 78 09 00 00 01 08 00 00 00 12 02 7c 09 00 00 19 00
        ; IF_EXPR  ; if !(g[2424] + 8 < g[2428]) goto L_0BE74E (else fallthrough; alternate target L_0BE72A)
L_0BE72A:
  0128: af 00 24 00 00 00 01 ce 00 00 00 01 3a 20 00 00 01 12 00 00 00 01 00 00 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8250, 18, 0)
L_0BE74E:
  014C: af 00 2c 00 00 00 04 00 14 00 00 01 30 00 00 00 01 62 00 00 00 0f 13 02 78 09 00 00 14 02 7c 09 00 00 01 08 00 00 00 13 15 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = (48 - -98) * g[2424] / (g[2428] - 8)
  0178: af 00 1a 00 00 00 04 fe 13 00 00 02 00 14 00 00 01 62 00 00 00 0f 12 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = l[2] + -98
  0192: af 00 2e 00 00 00 01 ce 00 00 00 01 3c 20 00 00 01 0c 00 00 00 01 82 00 00 00 02 fe 13 00 00 01 00 00 00 00 0d 03 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8252, 12, 130, l[0], 0)
  01C0: af 00 20 00 00 00 01 ce 00 00 00 01 3c 20 00 00 01 08 00 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8252, 8)
  01E0: af 00 24 00 00 00 01 ce 00 00 00 01 3c 20 00 00 01 12 00 00 00 01 00 00 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8252, 18, 0)
