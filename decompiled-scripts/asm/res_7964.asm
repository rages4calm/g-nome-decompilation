; G-NOME script resource #7964 (script ordinal 1715)
; script-image virtual address (relative): 0x000B5FEC  size: 0x358 (856 bytes)
; file offset: 0x000CF6A1   chunk: 7   fileIndex: 0
; instructions: 34  tables: 0  covered: 856/856

  0000: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
  0012: af 00 14 00 00 00 04 00 14 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = -1
  0026: 02 00                                      NOP            ; nop();
L_0B6014:
  0028: e3 00 8e 00 00 00 16 00 00 00 02 ff 13 00 00 02 c0 08 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < g[2240]) goto L_0B60A2 (else fallthrough; alternate target L_0B602A)
L_0B602A:
  003E: af 00 2a 00 00 00 04 02 14 00 00 01 52 00 00 00 01 f9 1e 00 00 02 ff 13 00 00 01 00 00 00 00 0d 0c 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(7929, l[1], 0)
  0068: 5b 00 3a 00 00 00 16 00 00 00 02 02 14 00 00 02 fe 13 00 00 17 00
        ; IF_EXPR  ; if !(l[4] == l[0]) goto L_0B608E (else fallthrough; alternate target L_0B606A)
L_0B606A:
  007E: af 00 12 00 00 00 04 00 14 00 00 02 ff 13 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = l[1]
  0090: af 00 12 00 00 00 04 ff 13 00 00 02 c0 08 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = g[2240]
L_0B608E:
  00A2: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  00B0: 68 00 78 ff ff ff                          JMP            ; goto L_0B6014
L_0B60A2:
  00B6: af 00 18 00 00 00 04 03 14 00 00 04 c3 08 00 00 01 07 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[5] = *(uint32_t*)(&g[2243] + (7)*4)
  00CE: 5b 00 ca 00 00 00 16 00 00 00 02 03 14 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(l[5] > 0) goto L_0B6184 (else fallthrough; alternate target L_0B60D0)
L_0B60D0:
  00E4: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
  00F6: af 00 14 00 00 00 04 01 14 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = -1
L_0B60F6:
  010A: e3 00 8e 00 00 00 16 00 00 00 02 ff 13 00 00 02 c0 08 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < g[2240]) goto L_0B6184 (else fallthrough; alternate target L_0B610C)
L_0B610C:
  0120: af 00 2a 00 00 00 04 02 14 00 00 01 52 00 00 00 01 f9 1e 00 00 02 ff 13 00 00 01 00 00 00 00 0d 0c 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(7929, l[1], 0)
  014A: 5b 00 3a 00 00 00 16 00 00 00 02 02 14 00 00 02 03 14 00 00 17 00
        ; IF_EXPR  ; if !(l[4] == l[5]) goto L_0B6170 (else fallthrough; alternate target L_0B614C)
L_0B614C:
  0160: af 00 12 00 00 00 04 01 14 00 00 02 ff 13 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = l[1]
  0172: af 00 12 00 00 00 04 ff 13 00 00 02 c0 08 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = g[2240]
L_0B6170:
  0184: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  0192: 68 00 78 ff ff ff                          JMP            ; goto L_0B60F6
L_0B6184:
  0198: 5b 00 48 01 00 00 16 00 00 00 02 00 14 00 00 01 00 00 00 00 1a 00
        ; IF_EXPR  ; if !(l[2] >= 0) goto L_0B62CC (else fallthrough; alternate target L_0B619A)
L_0B619A:
  01AE: af 00 2a 00 00 00 04 05 14 00 00 01 52 00 00 00 01 f9 1e 00 00 02 00 14 00 00 01 06 00 00 00 0d 0c 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = ARRAY_GET(7929, l[2], 6)
  01D8: af 00 18 00 00 00 04 06 14 00 00 04 c3 08 00 00 01 03 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[8] = *(uint32_t*)(&g[2243] + (3)*4)
  01F0: af 00 30 00 00 00 01 c1 00 00 00 01 f9 1e 00 00 04 c3 08 00 00 01 02 00 00 00 03 02 00 14 00 00 01 05 00 00 00 0d 0c 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(7929, *(uint32_t*)(&g[2243] + (2)*4), l[2], 5)
  0220: af 00 30 00 00 00 01 c1 00 00 00 01 f9 1e 00 00 04 c3 08 00 00 01 03 00 00 00 03 02 00 14 00 00 01 06 00 00 00 0d 0c 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(7929, *(uint32_t*)(&g[2243] + (3)*4), l[2], 6)
  0250: af 00 30 00 00 00 01 c1 00 00 00 01 f9 1e 00 00 04 c3 08 00 00 01 04 00 00 00 03 02 00 14 00 00 01 07 00 00 00 0d 0c 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(7929, *(uint32_t*)(&g[2243] + (4)*4), l[2], 7)
  0280: af 00 30 00 00 00 01 c1 00 00 00 01 f9 1e 00 00 04 c3 08 00 00 01 05 00 00 00 03 02 00 14 00 00 01 08 00 00 00 0d 0c 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(7929, *(uint32_t*)(&g[2243] + (5)*4), l[2], 8)
  02B0: af 00 30 00 00 00 01 c1 00 00 00 01 f9 1e 00 00 04 c3 08 00 00 01 06 00 00 00 03 02 00 14 00 00 01 09 00 00 00 0d 0c 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(7929, *(uint32_t*)(&g[2243] + (6)*4), l[2], 9)
L_0B62CC:
  02E0: af 00 18 00 00 00 04 04 14 00 00 04 c3 08 00 00 01 02 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[6] = *(uint32_t*)(&g[2243] + (2)*4)
  02F8: af 00 18 00 00 00 04 06 14 00 00 04 c3 08 00 00 01 03 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[8] = *(uint32_t*)(&g[2243] + (3)*4)
  0310: af 00 18 00 00 00 04 07 14 00 00 04 c3 08 00 00 01 04 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[9] = *(uint32_t*)(&g[2243] + (4)*4)
  0328: af 00 18 00 00 00 04 08 14 00 00 04 c3 08 00 00 01 05 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[10] = *(uint32_t*)(&g[2243] + (5)*4)
  0340: af 00 18 00 00 00 04 09 14 00 00 04 c3 08 00 00 01 06 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[11] = *(uint32_t*)(&g[2243] + (6)*4)
