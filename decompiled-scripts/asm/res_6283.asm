; G-NOME script resource #6283 (script ordinal 1437)
; script-image virtual address (relative): 0x000819E2  size: 0x324 (804 bytes)
; file offset: 0x0009B097   chunk: 5   fileIndex: 0
; instructions: 30  tables: 0  covered: 804/804

  0000: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
  0012: af 00 12 00 00 00 04 ff 13 00 00 02 29 08 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = g[2089]
  0024: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
L_081A18:
  0036: e3 00 8a 00 00 00 16 00 00 00 02 fe 13 00 00 01 08 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 8) goto L_081AA2 (else fallthrough; alternate target L_081A2E)
L_081A2E:
  004C: af 00 2a 00 00 00 04 06 14 00 00 01 52 00 00 00 01 b2 18 00 00 02 fe 13 00 00 01 06 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[8] = ARRAY_GET(6322, l[0], 6)
  0076: 5b 00 36 00 00 00 16 00 00 00 02 06 14 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(l[8] != 0) goto L_081A8E (else fallthrough; alternate target L_081A6E)
L_081A6E:
  008C: af 00 20 00 00 00 01 ce 00 00 00 02 06 14 00 00 01 08 00 00 00 0d 0a 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[8], 8)
L_081A8E:
  00AC: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  00BA: 68 00 7c ff ff ff                          JMP            ; goto L_081A18
L_081AA2:
  00C0: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
L_081AB4:
  00D2: e3 00 0a 02 00 00 16 00 00 00 02 fe 13 00 00 01 08 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 8) goto L_081CBE (else fallthrough; alternate target L_081ACA)
L_081ACA:
  00E8: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 01 b2 18 00 00 02 fe 13 00 00 01 00 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(6322, l[0], 0)
  0112: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 01 b2 18 00 00 02 fe 13 00 00 01 01 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(6322, l[0], 1)
  013C: af 00 2a 00 00 00 04 02 14 00 00 01 52 00 00 00 01 b2 18 00 00 02 fe 13 00 00 01 02 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(6322, l[0], 2)
  0166: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 01 b2 18 00 00 02 fe 13 00 00 01 03 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(6322, l[0], 3)
  0190: af 00 2a 00 00 00 04 04 14 00 00 01 52 00 00 00 01 b2 18 00 00 02 fe 13 00 00 01 04 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = ARRAY_GET(6322, l[0], 4)
  01BA: af 00 2a 00 00 00 04 05 14 00 00 01 52 00 00 00 01 b2 18 00 00 02 fe 13 00 00 01 05 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = ARRAY_GET(6322, l[0], 5)
  01E4: 5b 00 d4 00 00 00 16 00 00 00 02 ff 13 00 00 01 14 00 00 00 19 00
        ; IF_EXPR  ; if !(l[1] < 20) goto L_081C9A (else fallthrough; alternate target L_081BDC)
L_081BDC:
  01FA: d9 00 b1 18 00 00 00 00 00 00 ff 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=6321, callback=0, index_var=l[1], call_on_wrap=0, increment=0);
  020C: af 00 24 00 00 00 04 07 14 00 00 02 04 14 00 00 02 02 14 00 00 13 01 02 00 00 00 15 01 04 00 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[9] = (l[6] - l[4]) / 2 - 4
  0230: af 00 34 00 00 00 01 ce 00 00 00 02 2a 08 00 00 01 0c 00 00 00 02 00 14 00 00 02 07 14 00 00 13 02 01 14 00 00 01 00 00 00 00 0d 0a 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2090], 12, l[2] - l[9], l[3], 0)
  0264: af 00 24 00 00 00 01 ce 00 00 00 02 2a 08 00 00 01 12 00 00 00 01 00 00 00 00 0d 0a 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2090], 18, 0)
  0288: af 00 2a 00 00 00 01 c1 00 00 00 01 b2 18 00 00 02 2a 08 00 00 02 fe 13 00 00 01 06 00 00 00 0d 0a 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(6322, g[2090], l[0], 6)
  02B2: 68 00 08 00 00 00                          JMP            ; goto L_081C9C
L_081C9A:
  02B8: 02 00                                      NOP            ; nop();
L_081C9C:
  02BA: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  02C8: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  02D6: 68 00 fc fd ff ff                          JMP            ; goto L_081AB4
L_081CBE:
  02DC: af 00 24 00 00 00 01 ce 00 00 00 01 a3 18 00 00 01 12 00 00 00 01 00 00 00 00 0d 0a 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6307, 18, 0)
  0300: af 00 24 00 00 00 01 ce 00 00 00 01 a5 18 00 00 01 12 00 00 00 01 00 00 00 00 0d 0a 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6309, 18, 0)
