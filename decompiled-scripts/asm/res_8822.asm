; G-NOME script resource #8822 (script ordinal 1930)
; script-image virtual address (relative): 0x000CB89A  size: 0xFC (252 bytes)
; file offset: 0x000E4F4F   chunk: 8   fileIndex: 0
; instructions: 9  tables: 0  covered: 252/252

  0000: af 00 12 00 00 00 04 b7 04 00 00 01 30 22 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1207] = 8752
  0012: af 00 1a 00 00 00 01 36 01 00 00 01 03 00 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_310(3)
  002C: af 00 1a 00 00 00 01 d1 09 00 00 01 03 00 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2513(3)
  0046: af 00 1a 00 00 00 01 fe 09 00 00 01 01 00 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2558(1)
  0060: af 00 24 00 00 00 01 e1 09 00 00 01 05 00 00 00 01 82 22 00 00 02 92 09 00 00 0e 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2529(5, 8834, g[2450])
  0084: af 00 12 00 00 00 04 00 14 00 00 01 06 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 6
  0096: af 00 20 00 00 00 01 e0 09 00 00 02 00 14 00 00 02 ff 13 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2528(l[2], l[1])
  00B6: 5b 00 46 00 00 00 1c 00 00 00 02 1d 08 00 00 27 09 00 00 00 02 8d 09 00 00 1d 00 00
        ; IF_EXPR  ; if !(g[2077] && g[2445]) goto L_0CB996 (else fallthrough; alternate target L_0CB96C)
L_0CB96C:
  00D2: af 00 2a 00 00 00 01 c1 00 00 00 02 ff 13 00 00 01 a4 00 00 00 02 8d 09 00 00 01 00 00 00 00 0d 03 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[1], 164, g[2445], 0)
