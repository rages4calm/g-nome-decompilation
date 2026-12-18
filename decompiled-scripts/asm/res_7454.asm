; G-NOME script resource #7454 (script ordinal 1582)
; script-image virtual address (relative): 0x000A0C46  size: 0x34A (842 bytes)
; file offset: 0x000BA2FB   chunk: 6   fileIndex: 0
; instructions: 31  tables: 0  covered: 842/842

  0000: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
  0012: af 00 12 00 00 00 04 ff 13 00 00 02 7d 08 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = g[2173]
  0024: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
L_0A0C7C:
  0036: e3 00 8a 00 00 00 16 00 00 00 02 fe 13 00 00 01 08 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 8) goto L_0A0D06 (else fallthrough; alternate target L_0A0C92)
L_0A0C92:
  004C: af 00 2a 00 00 00 04 06 14 00 00 01 52 00 00 00 01 72 1d 00 00 02 fe 13 00 00 01 06 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[8] = ARRAY_GET(7538, l[0], 6)
  0076: 5b 00 36 00 00 00 16 00 00 00 02 06 14 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(l[8] != 0) goto L_0A0CF2 (else fallthrough; alternate target L_0A0CD2)
L_0A0CD2:
  008C: af 00 20 00 00 00 01 ce 00 00 00 02 06 14 00 00 01 08 00 00 00 0d 0a 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[8], 8)
L_0A0CF2:
  00AC: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  00BA: 68 00 7c ff ff ff                          JMP            ; goto L_0A0C7C
L_0A0D06:
  00C0: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
L_0A0D18:
  00D2: e3 00 30 02 00 00 16 00 00 00 02 fe 13 00 00 01 08 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 8) goto L_0A0F48 (else fallthrough; alternate target L_0A0D2E)
L_0A0D2E:
  00E8: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 01 72 1d 00 00 02 fe 13 00 00 01 00 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(7538, l[0], 0)
  0112: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 01 72 1d 00 00 02 fe 13 00 00 01 01 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(7538, l[0], 1)
  013C: af 00 2a 00 00 00 04 02 14 00 00 01 52 00 00 00 01 72 1d 00 00 02 fe 13 00 00 01 02 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(7538, l[0], 2)
  0166: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 01 72 1d 00 00 02 fe 13 00 00 01 03 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(7538, l[0], 3)
  0190: af 00 2a 00 00 00 04 04 14 00 00 01 52 00 00 00 01 72 1d 00 00 02 fe 13 00 00 01 04 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = ARRAY_GET(7538, l[0], 4)
  01BA: af 00 2a 00 00 00 04 05 14 00 00 01 52 00 00 00 01 72 1d 00 00 02 fe 13 00 00 01 05 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = ARRAY_GET(7538, l[0], 5)
  01E4: 5b 00 fa 00 00 00 16 00 00 00 02 ff 13 00 00 02 82 08 00 00 19 00
        ; IF_EXPR  ; if !(l[1] < g[2178]) goto L_0A0F24 (else fallthrough; alternate target L_0A0E40)
L_0A0E40:
  01FA: d9 00 34 1d 00 00 00 00 00 00 ff 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=7476, callback=0, index_var=l[1], call_on_wrap=0, increment=0);
  020C: af 00 30 00 00 00 04 07 14 00 00 02 00 14 00 00 02 04 14 00 00 02 02 14 00 00 13 01 02 00 00 00 15 01 04 00 00 00 13 13 01 02 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[9] = l[2] - ((l[6] - l[4]) / 2 - 4) + 2
  023C: af 00 20 00 00 00 01 ce 00 00 00 02 7e 08 00 00 01 08 00 00 00 0d 0a 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2174], 8)
  025C: af 00 2e 00 00 00 01 ce 00 00 00 02 7e 08 00 00 01 0c 00 00 00 02 07 14 00 00 02 01 14 00 00 01 00 00 00 00 0d 0a 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2174], 12, l[9], l[3], 0)
  028A: af 00 24 00 00 00 01 ce 00 00 00 02 7e 08 00 00 01 12 00 00 00 01 00 00 00 00 0d 0a 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2174], 18, 0)
  02AE: af 00 2a 00 00 00 01 c1 00 00 00 01 72 1d 00 00 02 7e 08 00 00 02 fe 13 00 00 01 06 00 00 00 0d 0a 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(7538, g[2174], l[0], 6)
  02D8: 68 00 08 00 00 00                          JMP            ; goto L_0A0F26
L_0A0F24:
  02DE: 02 00                                      NOP            ; nop();
L_0A0F26:
  02E0: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  02EE: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  02FC: 68 00 d6 fd ff ff                          JMP            ; goto L_0A0D18
L_0A0F48:
  0302: af 00 24 00 00 00 01 ce 00 00 00 01 2d 1d 00 00 01 12 00 00 00 01 00 00 00 00 0d 0a 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7469, 18, 0)
  0326: af 00 24 00 00 00 01 ce 00 00 00 01 2f 1d 00 00 01 12 00 00 00 01 00 00 00 00 0d 0a 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7471, 18, 0)
