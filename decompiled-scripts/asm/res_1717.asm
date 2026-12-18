; G-NOME script resource #1717 (script ordinal 332)
; script-image virtual address (relative): 0x0001D718  size: 0x1C2 (450 bytes)
; file offset: 0x00036DCD   chunk: 1   fileIndex: 0
; instructions: 14  tables: 0  covered: 450/450

  0000: 5b 00 14 00 00 00 12 00 00 00 02 f4 06 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[1780])) goto L_01D72C (else fallthrough; alternate target L_01D72A)
L_01D72A:
  0012: a2 00                                      RETURN         ; halt / return
L_01D72C:
  0014: af 00 3a 00 00 00 04 ff 13 00 00 01 e7 01 00 00 01 f0 09 00 00 01 f2 09 00 00 01 00 00 00 00 02 3e 07 00 00 01 02 00 00 00 12 02 41 07 00 00 0d 05 00 00 00 05 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = CheckActionState(2544, 2546, 0, g[1854] + 2, g[1857])
  004E: af 00 3a 00 00 00 04 00 14 00 00 01 e7 01 00 00 01 f0 09 00 00 01 f2 09 00 00 01 01 00 00 00 02 3e 07 00 00 01 02 00 00 00 12 02 41 07 00 00 0d 05 00 00 00 05 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = CheckActionState(2544, 2546, 1, g[1854] + 2, g[1857])
  0088: 5b 00 7e 00 00 00 28 00 00 00 02 ff 13 00 00 01 01 00 00 00 17 26 0f 00 00 00 02 00 14 00 00 01 01 00 00 00 17 1e 00 00
        ; IF_EXPR  ; if !(l[1] == 1 || l[2] == 1) goto L_01D81E (else fallthrough; alternate target L_01D7C8)
L_01D7C8:
  00B0: 5b 00 36 00 00 00 16 00 00 00 02 ff 13 00 00 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(l[1] == 1) goto L_01D7FE (else fallthrough; alternate target L_01D7DE)
L_01D7DE:
  00C6: af 00 1a 00 00 00 01 b7 06 00 00 02 f4 06 00 00 0e 05 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1719(g[1780])
  00E0: 68 00 20 00 00 00                          JMP            ; goto L_01D818
L_01D7FE:
  00E6: af 00 1a 00 00 00 01 b8 06 00 00 02 f4 06 00 00 0e 05 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1720(g[1780])
L_01D818:
  0100: 68 00 2a 00 00 00                          JMP            ; goto L_01D842
L_01D81E:
  0106: af 00 24 00 00 00 01 74 01 00 00 02 f4 06 00 00 01 25 00 00 00 01 00 00 00 00 0d 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[1780], 37, 0)
L_01D842:
  012A: af 00 3a 00 00 00 04 01 14 00 00 01 e7 01 00 00 01 f0 09 00 00 01 f2 09 00 00 01 07 00 00 00 02 3e 07 00 00 01 02 00 00 00 12 02 41 07 00 00 0d 05 00 00 00 05 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = CheckActionState(2544, 2546, 7, g[1854] + 2, g[1857])
  0164: af 00 3a 00 00 00 04 02 14 00 00 01 e7 01 00 00 01 f0 09 00 00 01 f2 09 00 00 01 08 00 00 00 02 3e 07 00 00 01 02 00 00 00 12 02 41 07 00 00 0d 05 00 00 00 05 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = CheckActionState(2544, 2546, 8, g[1854] + 2, g[1857])
  019E: af 00 24 00 00 00 01 b6 06 00 00 02 f4 06 00 00 02 01 14 00 00 02 02 14 00 00 0e 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1718(g[1780], l[3], l[4])
