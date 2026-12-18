; G-NOME script resource #7738 (script ordinal 1663)
; script-image virtual address (relative): 0x000AC562  size: 0x152 (338 bytes)
; file offset: 0x000C5C17   chunk: 7   fileIndex: 0
; instructions: 15  tables: 0  covered: 338/338

  0000: af 00 18 00 00 00 04 ff 13 00 00 02 c0 08 00 00 01 01 00 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[1] = g[2240] - 1
L_0AC57A:
  0018: e3 00 c8 00 00 00 16 00 00 00 02 ff 13 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR_ALT  ; if !(l[1] > 0) goto L_0AC642 (else fallthrough; alternate target L_0AC590)
L_0AC590:
  002E: af 00 2a 00 00 00 04 fe 13 00 00 01 52 00 00 00 01 f9 1e 00 00 02 ff 13 00 00 01 00 00 00 00 0d 02 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = ARRAY_GET(7929, l[1], 0)
  0058: 5b 00 74 00 00 00 16 00 00 00 02 fe 13 00 00 02 29 09 00 00 1c 00
        ; IF_EXPR  ; if !(l[0] != g[2345]) goto L_0AC62E (else fallthrough; alternate target L_0AC5D0)
L_0AC5D0:
  006E: af 00 12 00 00 00 04 00 14 00 00 01 3e 04 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 1086
  0080: af 00 18 00 00 00 04 c3 08 00 00 01 00 00 00 00 06 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2243] + 0*4) = 1
  0098: af 00 34 00 00 00 01 03 02 00 00 02 fe 13 00 00 01 01 00 00 00 02 00 14 00 00 04 c3 08 00 00 01 00 00 00 00 06 01 04 00 00 00 0d 03 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: DPSendMsg(l[0], 1, l[2], ((uint8_t*)&g[2243] + 0*4), 4)
L_0AC62E:
  00CC: af 00 0e 00 00 00 04 ff 13 00 00 25 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))--
  00DA: 68 00 3e ff ff ff                          JMP            ; goto L_0AC57A
L_0AC642:
  00E0: af 00 12 00 00 00 04 2a 09 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2346] = 0
  00F2: 5b 00 3c 00 00 00 10 00 00 00 02 b6 08 00 00 00
        ; IF_EXPR  ; if !(g[2230]) goto L_0AC690 (else fallthrough; alternate target L_0AC664)
L_0AC664:
  0102: af 00 16 00 00 00 01 fe 01 00 00 0d 03 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: DPDestroyPlayer()
  0118: af 00 16 00 00 00 01 fb 01 00 00 0d 03 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: DPClose()
L_0AC690:
  012E: af 00 12 00 00 00 04 b7 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2231] = 0
  0140: af 00 12 00 00 00 04 b6 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2230] = 0
