; G-NOME script resource #9251 (script ordinal 2214)
; script-image virtual address (relative): 0x000ED31C  size: 0xCC (204 bytes)
; file offset: 0x001069D1   chunk: 9   fileIndex: 0
; instructions: 8  tables: 0  covered: 204/204

  0000: af 00 1a 00 00 00 01 36 01 00 00 01 02 00 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_310(2)
  001A: af 00 1a 00 00 00 01 fe 09 00 00 01 01 00 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2558(1)
  0034: af 00 1a 00 00 00 01 d1 09 00 00 01 0c 00 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2513(12)
  004E: af 00 24 00 00 00 01 e1 09 00 00 01 16 00 00 00 01 2e 24 00 00 02 c3 09 00 00 0e 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2529(22, 9262, g[2499])
  0072: af 00 12 00 00 00 04 00 14 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 1
  0084: 5b 00 28 00 00 00 16 00 00 00 02 42 08 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(g[2114] == 0) goto L_0ED3C8 (else fallthrough; alternate target L_0ED3B6)
L_0ED3B6:
  009A: af 00 12 00 00 00 04 00 14 00 00 01 05 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 5
L_0ED3C8:
  00AC: af 00 20 00 00 00 01 e0 09 00 00 02 00 14 00 00 02 ff 13 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2528(l[2], l[1])
