; G-NOME script resource #5961 (script ordinal 1364)
; script-image virtual address (relative): 0x0007B212  size: 0x138 (312 bytes)
; file offset: 0x000948C7   chunk: 5   fileIndex: 0
; instructions: 11  tables: 0  covered: 312/312

  0000: af 00 26 00 00 00 04 ff 13 00 00 01 44 00 00 00 02 38 07 00 00 01 00 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = ARRAY_HEADER_FIELD(g[1848], 0)
  0026: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
  0038: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
L_07B25C:
  004A: e3 00 ee 00 00 00 16 00 00 00 02 00 14 00 00 02 ff 13 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[2] < l[1]) goto L_07B34A (else fallthrough; alternate target L_07B272)
L_07B272:
  0060: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 02 38 07 00 00 02 00 14 00 00 01 01 00 00 00 0d 04 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(g[1848], l[2], 1)
  008A: 5b 00 9a 00 00 00 10 00 00 00 02 01 14 00 00 00
        ; IF_EXPR  ; if !(l[3]) goto L_07B336 (else fallthrough; alternate target L_07B2AC)
L_07B2AC:
  009A: af 00 26 00 00 00 04 02 14 00 00 01 17 01 00 00 02 01 14 00 00 01 00 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = GetProperty(l[3], 0)
  00C0: 5b 00 64 00 00 00 4a 00 00 00 02 02 14 00 00 01 64 00 00 00 1a 27 0f 00 00 00 02 02 14 00 00 01 e7 00 00 00 19 1d 26 0f 00 00 00 02 02 14 00 00 01 ea 00 00 00 17 1e 26 0f 00 00 00 02 02 14 00 00 01 e8 00 00 00 17 1e 00 00
        ; IF_EXPR  ; if !(l[4] >= 100 && l[4] < 231 || l[4] == 234 || l[4] == 232) goto L_07B336 (else fallthrough; alternate target L_07B31C)
L_07B31C:
  010A: af 00 1a 00 00 00 01 46 17 00 00 02 01 14 00 00 0e 05 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_5958(l[3])
L_07B336:
  0124: af 00 0e 00 00 00 04 00 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[2]))++
  0132: 68 00 18 ff ff ff                          JMP            ; goto L_07B25C
