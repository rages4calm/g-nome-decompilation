; G-NOME script resource #2250 (script ordinal 725)
; script-image virtual address (relative): 0x0003A2BA  size: 0xEA (234 bytes)
; file offset: 0x0005396F   chunk: 2   fileIndex: 0
; instructions: 13  tables: 0  covered: 234/234

  0000: 5b 00 40 00 00 00 10 00 00 00 02 cd 03 00 00 00
        ; IF_EXPR  ; if !(g[973]) goto L_03A2FA (else fallthrough; alternate target L_03A2CA)
L_03A2CA:
  0010: af 00 16 00 00 00 01 c9 04 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1225()
  0026: af 00 1a 00 00 00 01 cb 04 00 00 02 cd 03 00 00 0e 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1227(g[973])
L_03A2FA:
  0040: af 00 12 00 00 00 04 d2 03 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[978] = 1
  0052: af 00 16 00 00 00 01 74 17 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6004()
  0068: 5b 00 28 00 00 00 10 00 00 00 02 d6 03 00 00 00
        ; IF_EXPR  ; if !(g[982]) goto L_03A34A (else fallthrough; alternate target L_03A332)
L_03A332:
  0078: af 00 12 00 00 00 04 35 07 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1845] = 1
  008A: 68 00 46 00 00 00                          JMP            ; goto L_03A38A
L_03A34A:
  0090: 5b 00 2e 00 00 00 16 00 00 00 02 23 07 00 00 01 02 00 00 00 17 00
        ; IF_EXPR  ; if !(g[1827] == 2) goto L_03A378 (else fallthrough; alternate target L_03A360)
L_03A360:
  00A6: af 00 12 00 00 00 04 35 07 00 00 01 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1845] = 3
  00B8: 68 00 18 00 00 00                          JMP            ; goto L_03A38A
L_03A378:
  00BE: af 00 12 00 00 00 04 35 07 00 00 01 02 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1845] = 2
L_03A38A:
  00D0: af 00 1a 00 00 00 01 a1 07 00 00 01 41 00 00 00 0e 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1953(65)
