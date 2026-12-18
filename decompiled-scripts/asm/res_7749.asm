; G-NOME script resource #7749 (script ordinal 1674)
; script-image virtual address (relative): 0x000AE362  size: 0x216 (534 bytes)
; file offset: 0x000C7A17   chunk: 7   fileIndex: 0
; instructions: 21  tables: 0  covered: 534/534

  0000: af 00 14 00 00 00 04 05 14 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: l[7] = -1
  0014: af 00 12 00 00 00 04 04 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = 0
  0026: af 00 18 00 00 00 04 ff 13 00 00 04 c3 08 00 00 01 00 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[1] = *(uint32_t*)(&g[2243] + (0)*4)
L_0AE3A0:
  003E: e3 00 7c 00 00 00 16 00 00 00 02 04 14 00 00 02 c0 08 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[6] < g[2240]) goto L_0AE41C (else fallthrough; alternate target L_0AE3B6)
L_0AE3B6:
  0054: af 00 2a 00 00 00 04 fe 13 00 00 01 52 00 00 00 01 f9 1e 00 00 02 04 14 00 00 01 00 00 00 00 0d 08 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = ARRAY_GET(7929, l[6], 0)
  007E: 5b 00 28 00 00 00 16 00 00 00 02 fe 13 00 00 02 ff 13 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == l[1]) goto L_0AE408 (else fallthrough; alternate target L_0AE3F6)
L_0AE3F6:
  0094: af 00 12 00 00 00 04 05 14 00 00 02 04 14 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = l[6]
L_0AE408:
  00A6: af 00 0e 00 00 00 04 04 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[6]))++
  00B4: 68 00 8a ff ff ff                          JMP            ; goto L_0AE3A0
L_0AE41C:
  00BA: 5b 00 34 01 00 00 16 00 00 00 02 05 14 00 00 01 00 00 00 00 1a 00
        ; IF_EXPR  ; if !(l[7] >= 0) goto L_0AE550 (else fallthrough; alternate target L_0AE432)
L_0AE432:
  00D0: af 00 18 00 00 00 04 00 14 00 00 04 c3 08 00 00 01 01 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[2] = *(uint32_t*)(&g[2243] + (1)*4)
  00E8: af 00 18 00 00 00 04 01 14 00 00 04 c3 08 00 00 01 02 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[3] = *(uint32_t*)(&g[2243] + (2)*4)
  0100: af 00 18 00 00 00 04 02 14 00 00 04 c3 08 00 00 01 03 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[4] = *(uint32_t*)(&g[2243] + (3)*4)
  0118: af 00 18 00 00 00 04 03 14 00 00 04 c3 08 00 00 01 04 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[5] = *(uint32_t*)(&g[2243] + (4)*4)
  0130: af 00 2a 00 00 00 01 c1 00 00 00 01 f9 1e 00 00 02 00 14 00 00 02 05 14 00 00 01 01 00 00 00 0d 08 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(7929, l[2], l[7], 1)
  015A: af 00 2a 00 00 00 01 c1 00 00 00 01 f9 1e 00 00 02 01 14 00 00 02 05 14 00 00 01 02 00 00 00 0d 08 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(7929, l[3], l[7], 2)
  0184: af 00 2a 00 00 00 01 c1 00 00 00 01 f9 1e 00 00 02 02 14 00 00 02 05 14 00 00 01 03 00 00 00 0d 08 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(7929, l[4], l[7], 3)
  01AE: af 00 2a 00 00 00 01 c1 00 00 00 01 f9 1e 00 00 02 03 14 00 00 02 05 14 00 00 01 04 00 00 00 0d 08 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(7929, l[5], l[7], 4)
  01D8: af 00 16 00 00 00 01 34 1e 00 00 0e 08 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7732()
L_0AE550:
  01EE: 5b 00 28 00 00 00 16 00 00 00 02 7e 09 00 00 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(g[2430] == 1) goto L_0AE578 (else fallthrough; alternate target L_0AE566)
L_0AE566:
  0204: af 00 12 00 00 00 04 28 09 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2344] = 1
