; G-NOME script resource #1239 (script ordinal 248)
; script-image virtual address (relative): 0x00012D90  size: 0x1AC (428 bytes)
; file offset: 0x0002C445   chunk: 0   fileIndex: 0
; instructions: 16  tables: 0  covered: 428/428

  0000: af 00 26 00 00 00 04 fe 13 00 00 01 17 01 00 00 02 cd 03 00 00 01 5d 00 00 00 0d 01 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = GetProperty(g[973], 93)
  0026: af 00 12 00 00 00 04 ff 13 00 00 02 fa 04 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = g[1274]
  0038: 5b 00 74 01 00 00 10 00 00 00 02 fe 13 00 00 00
        ; IF_EXPR  ; if !(l[0]) goto L_012F3C (else fallthrough; alternate target L_012DD8)
L_012DD8:
  0048: af 00 16 00 00 00 01 c9 04 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1225()
  005E: 5b 00 9a 00 00 00 10 00 00 00 02 f9 04 00 00 00
        ; IF_EXPR  ; if !(g[1273]) goto L_012E88 (else fallthrough; alternate target L_012DFE)
L_012DFE:
  006E: 5b 00 48 00 00 00 16 00 00 00 02 ff 13 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(l[1] == 0) goto L_012E46 (else fallthrough; alternate target L_012E14)
L_012E14:
  0084: af 00 2c 00 00 00 04 ff 13 00 00 01 44 00 00 00 02 fe 13 00 00 01 00 00 00 00 0d 02 00 00 00 02 00 00 00 01 01 00 00 00 13 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = ARRAY_HEADER_FIELD(l[0], 0) - 1
  00B0: 68 00 1e 00 00 00                          JMP            ; goto L_012E5E
L_012E46:
  00B6: af 00 18 00 00 00 04 ff 13 00 00 02 ff 13 00 00 01 01 00 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[1] = l[1] - 1
L_012E5E:
  00CE: af 00 2a 00 00 00 01 c1 00 00 00 02 fe 13 00 00 02 f9 04 00 00 02 ff 13 00 00 01 00 00 00 00 0d 02 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[0], g[1273], l[1], 0)
L_012E88:
  00F8: af 00 2a 00 00 00 04 f9 04 00 00 01 52 00 00 00 02 fe 13 00 00 02 fa 04 00 00 01 00 00 00 00 0d 02 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1273] = ARRAY_GET(l[0], g[1274], 0)
  0122: af 00 2a 00 00 00 01 c1 00 00 00 02 fe 13 00 00 01 00 00 00 00 02 fa 04 00 00 01 00 00 00 00 0d 02 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[0], 0, g[1274], 0)
  014C: af 00 0e 00 00 00 04 fa 04 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[1274]))++
  015A: 5b 00 3c 00 00 00 2a 00 00 00 02 fa 04 00 00 01 44 00 00 00 02 fe 13 00 00 01 00 00 00 00 0d 02 00 00 00 02 00 00 00 17 00 00
        ; IF_EXPR  ; if !(g[1274] == ARRAY_HEADER_FIELD(l[0], 0)) goto L_012F26 (else fallthrough; alternate target L_012F14)
L_012F14:
  0184: af 00 12 00 00 00 04 fa 04 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1274] = 0
L_012F26:
  0196: af 00 16 00 00 00 01 c8 04 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1224()
