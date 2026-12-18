; G-NOME script resource #6285 (script ordinal 1439)
; script-image virtual address (relative): 0x00081EDC  size: 0x1C4 (452 bytes)
; file offset: 0x0009B591   chunk: 5   fileIndex: 0
; instructions: 14  tables: 0  covered: 452/452

  0000: af 00 12 00 00 00 04 fe 13 00 00 02 8e 13 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = g[5006]
  0012: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
L_081F00:
  0024: e3 00 a0 01 00 00 16 00 00 00 02 ff 13 00 00 01 08 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < 8) goto L_0820A0 (else fallthrough; alternate target L_081F16)
L_081F16:
  003A: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 01 b2 18 00 00 02 ff 13 00 00 01 00 00 00 00 0d 08 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(6322, l[1], 0)
  0064: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 01 b2 18 00 00 02 ff 13 00 00 01 01 00 00 00 0d 08 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(6322, l[1], 1)
  008E: af 00 2a 00 00 00 04 02 14 00 00 01 52 00 00 00 01 b2 18 00 00 02 ff 13 00 00 01 02 00 00 00 0d 08 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(6322, l[1], 2)
  00B8: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 01 b2 18 00 00 02 ff 13 00 00 01 03 00 00 00 0d 08 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(6322, l[1], 3)
  00E2: af 00 2a 00 00 00 04 04 14 00 00 01 52 00 00 00 01 b2 18 00 00 02 ff 13 00 00 01 04 00 00 00 0d 08 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = ARRAY_GET(6322, l[1], 4)
  010C: af 00 2a 00 00 00 04 05 14 00 00 01 52 00 00 00 01 b2 18 00 00 02 ff 13 00 00 01 05 00 00 00 0d 08 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = ARRAY_GET(6322, l[1], 5)
  0136: 5b 00 7a 00 00 00 28 00 00 00 02 fe 13 00 00 02 03 14 00 00 1a 27 0f 00 00 00 02 fe 13 00 00 02 05 14 00 00 18 1d 00 00
        ; IF_EXPR  ; if !(l[0] >= l[5] && l[0] <= l[7]) goto L_08208C (else fallthrough; alternate target L_08203A)
L_08203A:
  015E: af 00 2e 00 00 00 01 ce 00 00 00 01 a1 18 00 00 01 0c 00 00 00 02 00 14 00 00 02 01 14 00 00 01 00 00 00 00 0d 08 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6305, 12, l[2], l[3], 0)
  018C: af 00 24 00 00 00 01 ce 00 00 00 01 a1 18 00 00 01 12 00 00 00 01 00 00 00 00 0d 08 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6305, 18, 0)
L_08208C:
  01B0: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  01BE: 68 00 66 fe ff ff                          JMP            ; goto L_081F00
