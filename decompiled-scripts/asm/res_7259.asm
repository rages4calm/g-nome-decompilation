; G-NOME script resource #7259 (script ordinal 1523)
; script-image virtual address (relative): 0x0009ACFE  size: 0x130 (304 bytes)
; file offset: 0x000B43B3   chunk: 6   fileIndex: 0
; instructions: 13  tables: 0  covered: 304/304

  0000: af 00 2a 00 00 00 04 77 08 00 00 01 52 00 00 00 01 48 1b 00 00 02 5d 08 00 00 01 04 00 00 00 0d 00 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2167] = ARRAY_GET(6984, g[2141], 4)
  002A: 5b 00 06 01 00 00 10 00 00 00 02 77 08 00 00 00
        ; IF_EXPR  ; if !(g[2167]) goto L_09AE2E (else fallthrough; alternate target L_09AD38)
L_09AD38:
  003A: af 00 2a 00 00 00 04 75 08 00 00 01 52 00 00 00 02 77 08 00 00 01 00 00 00 00 01 00 00 00 00 0d 00 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2165] = ARRAY_GET(g[2167], 0, 0)
  0064: af 00 2a 00 00 00 04 76 08 00 00 01 52 00 00 00 02 77 08 00 00 01 00 00 00 00 01 01 00 00 00 0d 00 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2166] = ARRAY_GET(g[2167], 0, 1)
  008E: af 00 12 00 00 00 04 6a 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2154] = 0
  00A0: af 00 12 00 00 00 04 6b 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2155] = 0
  00B2: 5b 00 40 00 00 00 16 00 00 00 02 5d 08 00 00 01 04 00 00 00 17 00
        ; IF_EXPR  ; if !(g[2141] == 4) goto L_09ADF0 (else fallthrough; alternate target L_09ADC6)
L_09ADC6:
  00C8: af 00 12 00 00 00 04 6a 08 00 00 01 0e 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2154] = 14
  00DA: af 00 12 00 00 00 04 6b 08 00 00 01 06 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2155] = 6
  00EC: 68 00 44 00 00 00                          JMP            ; goto L_09AE2E
L_09ADF0:
  00F2: 5b 00 3e 00 00 00 16 00 00 00 02 5d 08 00 00 01 02 00 00 00 17 00
        ; IF_EXPR  ; if !(g[2141] == 2) goto L_09AE2E (else fallthrough; alternate target L_09AE06)
L_09AE06:
  0108: af 00 14 00 00 00 04 6a 08 00 00 01 02 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: g[2154] = -2
  011C: af 00 14 00 00 00 04 6b 08 00 00 01 02 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: g[2155] = -2
