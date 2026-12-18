; G-NOME script resource #2323 (script ordinal 784)
; script-image virtual address (relative): 0x000408CC  size: 0x210 (528 bytes)
; file offset: 0x00059F81   chunk: 2   fileIndex: 0
; instructions: 18  tables: 0  covered: 528/528

  0000: af 00 20 00 00 00 04 01 14 00 00 01 11 09 00 00 02 ff 13 00 00 0e 04 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = script_2321(l[1])
  0020: af 00 20 00 00 00 04 02 14 00 00 01 11 09 00 00 02 fe 13 00 00 0e 05 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = script_2321(l[0])
  0040: 5b 00 18 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_040924 (else fallthrough; alternate target L_040922)
L_040922:
  0056: 02 00                                      NOP            ; nop();
L_040924:
  0058: af 00 12 00 00 00 04 03 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = 0
  006A: 5b 00 fe 00 00 00 1c 00 00 00 02 01 14 00 00 27 09 00 00 00 02 02 14 00 00 1d 00 00
        ; IF_EXPR  ; if !(l[3] && l[4]) goto L_040A34 (else fallthrough; alternate target L_040952)
L_040952:
  0086: af 00 30 00 00 00 04 03 14 00 00 02 4c 07 00 00 01 52 00 00 00 01 0d 09 00 00 02 01 14 00 00 02 02 14 00 00 0d 06 00 00 00 03 00 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[5] = g[1868] - ARRAY_GET(2317, l[3], l[4])
  00B6: 5b 00 2e 00 00 00 16 00 00 00 02 03 14 00 00 01 3c 00 00 00 1b 00
        ; IF_EXPR  ; if !(l[5] > 60) goto L_0409B0 (else fallthrough; alternate target L_040998)
L_040998:
  00CC: af 00 12 00 00 00 04 00 14 00 00 02 00 14 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = l[2]
  00DE: 68 00 36 00 00 00                          JMP            ; goto L_0409E0
L_0409B0:
  00E4: af 00 30 00 00 00 04 00 14 00 00 02 00 14 00 00 01 52 00 00 00 01 0c 09 00 00 02 01 14 00 00 02 02 14 00 00 0d 06 00 00 00 03 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[2] = l[2] + ARRAY_GET(2316, l[3], l[4])
L_0409E0:
  0114: af 00 2a 00 00 00 01 c1 00 00 00 01 0c 09 00 00 02 00 14 00 00 02 01 14 00 00 02 02 14 00 00 0d 06 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(2316, l[2], l[3], l[4])
  013E: af 00 2a 00 00 00 01 c1 00 00 00 01 0d 09 00 00 02 4c 07 00 00 02 01 14 00 00 02 02 14 00 00 0d 06 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(2317, g[1868], l[3], l[4])
L_040A34:
  0168: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 01 0c 09 00 00 02 01 14 00 00 02 02 14 00 00 0d 06 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(2316, l[3], l[4])
  0192: 5b 00 4e 00 00 00 16 00 00 00 02 ff 13 00 00 02 cd 03 00 00 1c 00
        ; IF_EXPR  ; if !(l[1] != g[973]) goto L_040AAC (else fallthrough; alternate target L_040A74)
L_040A74:
  01A8: af 00 38 00 00 00 01 a8 01 00 00 02 ff 13 00 00 02 fe 13 00 00 01 17 01 00 00 02 ff 13 00 00 01 34 00 00 00 0d 06 00 00 00 02 00 00 00 0e 06 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_424(l[1], l[0], GetProperty(l[1], 52))
L_040AAC:
  01E0: af 00 24 00 00 00 01 74 01 00 00 02 ff 13 00 00 01 13 00 00 00 01 00 00 00 00 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[1], 19, 0)
  0204: a1 00 0c 00 00 00 02 00 14 00 00 00        RETURN_EXPR    ; return expr: l[2]
