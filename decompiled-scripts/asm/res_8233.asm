; G-NOME script resource #8233 (script ordinal 1750)
; script-image virtual address (relative): 0x000BDCAA  size: 0x348 (840 bytes)
; file offset: 0x000D735F   chunk: 7   fileIndex: 0
; instructions: 30  tables: 0  covered: 840/840

  0000: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
  0012: af 00 12 00 00 00 04 ff 13 00 00 02 78 09 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = g[2424]
  0024: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
L_0BDCE0:
  0036: e3 00 9c 00 00 00 28 00 00 00 02 fe 13 00 00 01 08 00 00 00 19 27 0f 00 00 00 02 fe 13 00 00 02 7c 09 00 00 18 1d 00 00
        ; IF_EXPR_ALT  ; if !(l[0] < 8 && l[0] <= g[2428]) goto L_0BDD7C (else fallthrough; alternate target L_0BDD08)
L_0BDD08:
  005E: af 00 2a 00 00 00 04 06 14 00 00 01 52 00 00 00 01 44 20 00 00 02 fe 13 00 00 01 06 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[8] = ARRAY_GET(8260, l[0], 6)
  0088: 5b 00 36 00 00 00 16 00 00 00 02 06 14 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(l[8] != 0) goto L_0BDD68 (else fallthrough; alternate target L_0BDD48)
L_0BDD48:
  009E: af 00 20 00 00 00 01 ce 00 00 00 02 06 14 00 00 01 08 00 00 00 0d 0a 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[8], 8)
L_0BDD68:
  00BE: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  00CC: 68 00 6a ff ff ff                          JMP            ; goto L_0BDCE0
L_0BDD7C:
  00D2: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
L_0BDD8E:
  00E4: e3 00 1c 02 00 00 28 00 00 00 02 fe 13 00 00 01 08 00 00 00 19 27 0f 00 00 00 02 fe 13 00 00 02 7c 09 00 00 18 1d 00 00
        ; IF_EXPR_ALT  ; if !(l[0] < 8 && l[0] <= g[2428]) goto L_0BDFAA (else fallthrough; alternate target L_0BDDB6)
L_0BDDB6:
  010C: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 01 44 20 00 00 02 fe 13 00 00 01 00 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(8260, l[0], 0)
  0136: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 01 44 20 00 00 02 fe 13 00 00 01 01 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(8260, l[0], 1)
  0160: af 00 2a 00 00 00 04 02 14 00 00 01 52 00 00 00 01 44 20 00 00 02 fe 13 00 00 01 02 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(8260, l[0], 2)
  018A: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 01 44 20 00 00 02 fe 13 00 00 01 03 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(8260, l[0], 3)
  01B4: af 00 2a 00 00 00 04 04 14 00 00 01 52 00 00 00 01 44 20 00 00 02 fe 13 00 00 01 04 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = ARRAY_GET(8260, l[0], 4)
  01DE: af 00 2a 00 00 00 04 05 14 00 00 01 52 00 00 00 01 44 20 00 00 02 fe 13 00 00 01 05 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = ARRAY_GET(8260, l[0], 5)
  0208: 5b 00 d4 00 00 00 16 00 00 00 02 ff 13 00 00 02 7c 09 00 00 19 00
        ; IF_EXPR  ; if !(l[1] < g[2428]) goto L_0BDF86 (else fallthrough; alternate target L_0BDEC8)
L_0BDEC8:
  021E: d9 00 42 20 00 00 00 00 00 00 ff 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=8258, callback=0, index_var=l[1], call_on_wrap=0, increment=0);
  0230: af 00 24 00 00 00 04 07 14 00 00 02 04 14 00 00 02 02 14 00 00 13 01 02 00 00 00 15 01 0c 00 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[9] = (l[6] - l[4]) / 2 - 12
  0254: af 00 34 00 00 00 01 ce 00 00 00 02 79 09 00 00 01 0c 00 00 00 02 00 14 00 00 02 07 14 00 00 13 02 01 14 00 00 01 00 00 00 00 0d 0a 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2425], 12, l[2] - l[9], l[3], 0)
  0288: af 00 24 00 00 00 01 ce 00 00 00 02 79 09 00 00 01 12 00 00 00 01 00 00 00 00 0d 0a 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2425], 18, 0)
  02AC: af 00 2a 00 00 00 01 c1 00 00 00 01 44 20 00 00 02 79 09 00 00 02 fe 13 00 00 01 06 00 00 00 0d 0a 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(8260, g[2425], l[0], 6)
  02D6: 68 00 08 00 00 00                          JMP            ; goto L_0BDF88
L_0BDF86:
  02DC: 02 00                                      NOP            ; nop();
L_0BDF88:
  02DE: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  02EC: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  02FA: 68 00 ea fd ff ff                          JMP            ; goto L_0BDD8E
L_0BDFAA:
  0300: af 00 24 00 00 00 01 ce 00 00 00 01 38 20 00 00 01 12 00 00 00 01 00 00 00 00 0d 0a 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8248, 18, 0)
  0324: af 00 24 00 00 00 01 ce 00 00 00 01 3a 20 00 00 01 12 00 00 00 01 00 00 00 00 0d 0a 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8250, 18, 0)
