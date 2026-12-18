; G-NOME script resource #6345 (script ordinal 1472)
; script-image virtual address (relative): 0x000855FA  size: 0x642 (1602 bytes)
; file offset: 0x0009ECAF   chunk: 5   fileIndex: 0
; instructions: 54  tables: 0  covered: 1602/1602

  0000: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
  0012: af 00 12 00 00 00 04 ff 13 00 00 02 2f 08 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = g[2095]
  0024: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
L_085630:
  0036: e3 00 aa 01 00 00 16 00 00 00 02 fe 13 00 00 01 0c 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 12) goto L_0857DA (else fallthrough; alternate target L_085646)
L_085646:
  004C: af 00 2a 00 00 00 04 06 14 00 00 01 52 00 00 00 01 12 19 00 00 02 fe 13 00 00 01 06 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[8] = ARRAY_GET(6418, l[0], 6)
  0076: 5b 00 36 00 00 00 16 00 00 00 02 06 14 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(l[8] != 0) goto L_0856A6 (else fallthrough; alternate target L_085686)
L_085686:
  008C: af 00 20 00 00 00 01 ce 00 00 00 02 06 14 00 00 01 08 00 00 00 0d 0a 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[8], 8)
L_0856A6:
  00AC: af 00 2a 00 00 00 04 06 14 00 00 01 52 00 00 00 01 12 19 00 00 02 fe 13 00 00 01 07 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[8] = ARRAY_GET(6418, l[0], 7)
  00D6: 5b 00 36 00 00 00 16 00 00 00 02 06 14 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(l[8] != 0) goto L_085706 (else fallthrough; alternate target L_0856E6)
L_0856E6:
  00EC: af 00 20 00 00 00 01 ce 00 00 00 02 06 14 00 00 01 08 00 00 00 0d 0a 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[8], 8)
L_085706:
  010C: af 00 2a 00 00 00 04 06 14 00 00 01 52 00 00 00 01 12 19 00 00 02 fe 13 00 00 01 08 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[8] = ARRAY_GET(6418, l[0], 8)
  0136: 5b 00 36 00 00 00 16 00 00 00 02 06 14 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(l[8] != 0) goto L_085766 (else fallthrough; alternate target L_085746)
L_085746:
  014C: af 00 20 00 00 00 01 ce 00 00 00 02 06 14 00 00 01 08 00 00 00 0d 0a 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[8], 8)
L_085766:
  016C: af 00 2a 00 00 00 04 06 14 00 00 01 52 00 00 00 01 12 19 00 00 02 fe 13 00 00 01 09 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[8] = ARRAY_GET(6418, l[0], 9)
  0196: 5b 00 36 00 00 00 16 00 00 00 02 06 14 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(l[8] != 0) goto L_0857C6 (else fallthrough; alternate target L_0857A6)
L_0857A6:
  01AC: af 00 20 00 00 00 01 ce 00 00 00 02 06 14 00 00 01 08 00 00 00 0d 0a 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[8], 8)
L_0857C6:
  01CC: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  01DA: 68 00 5c fe ff ff                          JMP            ; goto L_085630
L_0857DA:
  01E0: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
L_0857EC:
  01F2: e3 00 08 04 00 00 16 00 00 00 02 fe 13 00 00 01 0c 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 12) goto L_085BF4 (else fallthrough; alternate target L_085802)
L_085802:
  0208: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 01 12 19 00 00 02 fe 13 00 00 01 00 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(6418, l[0], 0)
  0232: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 01 12 19 00 00 02 fe 13 00 00 01 01 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(6418, l[0], 1)
  025C: af 00 2a 00 00 00 04 02 14 00 00 01 52 00 00 00 01 12 19 00 00 02 fe 13 00 00 01 02 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(6418, l[0], 2)
  0286: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 01 12 19 00 00 02 fe 13 00 00 01 03 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(6418, l[0], 3)
  02B0: af 00 2a 00 00 00 04 04 14 00 00 01 52 00 00 00 01 12 19 00 00 02 fe 13 00 00 01 04 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = ARRAY_GET(6418, l[0], 4)
  02DA: af 00 2a 00 00 00 04 05 14 00 00 01 52 00 00 00 01 12 19 00 00 02 fe 13 00 00 01 05 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = ARRAY_GET(6418, l[0], 5)
  0304: 5b 00 d2 02 00 00 16 00 00 00 02 ff 13 00 00 01 3f 00 00 00 19 00
        ; IF_EXPR  ; if !(l[1] < 63) goto L_085BD0 (else fallthrough; alternate target L_085914)
L_085914:
  031A: d9 00 0a 19 00 00 00 00 00 00 ff 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=6410, callback=0, index_var=l[1], call_on_wrap=0, increment=0);
  032C: af 00 24 00 00 00 04 07 14 00 00 02 04 14 00 00 02 02 14 00 00 13 01 02 00 00 00 15 01 06 00 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[9] = (l[6] - l[4]) / 2 - 6
  0350: af 00 34 00 00 00 01 ce 00 00 00 02 31 08 00 00 01 0c 00 00 00 02 00 14 00 00 02 07 14 00 00 13 02 01 14 00 00 01 00 00 00 00 0d 0a 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2097], 12, l[2] - l[9], l[3], 0)
  0384: af 00 24 00 00 00 01 ce 00 00 00 02 31 08 00 00 01 12 00 00 00 01 00 00 00 00 0d 0a 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2097], 18, 0)
  03A8: af 00 2a 00 00 00 01 c1 00 00 00 01 12 19 00 00 02 31 08 00 00 02 fe 13 00 00 01 06 00 00 00 0d 0a 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(6418, g[2097], l[0], 6)
  03D2: d9 00 0c 19 00 00 00 00 00 00 ff 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=6412, callback=0, index_var=l[1], call_on_wrap=0, increment=0);
  03E4: af 00 1a 00 00 00 04 07 14 00 00 28 02 00 14 00 00 01 29 00 00 00 13 12 08 00
        ; EVAL_EXPR  ; eval: l[9] = &l[9] + (l[2] - 41)
  03FE: af 00 34 00 00 00 01 ce 00 00 00 02 31 08 00 00 01 0c 00 00 00 02 00 14 00 00 02 07 14 00 00 13 02 01 14 00 00 01 00 00 00 00 0d 0a 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2097], 12, l[2] - l[9], l[3], 0)
  0432: af 00 24 00 00 00 01 ce 00 00 00 02 31 08 00 00 01 12 00 00 00 01 00 00 00 00 0d 0a 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2097], 18, 0)
  0456: af 00 2a 00 00 00 01 c1 00 00 00 01 12 19 00 00 02 31 08 00 00 02 fe 13 00 00 01 07 00 00 00 0d 0a 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(6418, g[2097], l[0], 7)
  0480: d9 00 0e 19 00 00 00 00 00 00 ff 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=6414, callback=0, index_var=l[1], call_on_wrap=0, increment=0);
  0492: af 00 14 00 00 00 04 07 14 00 00 28 01 4d 00 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[9] = &l[9] - 77
  04A6: af 00 34 00 00 00 01 ce 00 00 00 02 31 08 00 00 01 0c 00 00 00 02 00 14 00 00 02 07 14 00 00 13 02 01 14 00 00 01 00 00 00 00 0d 0a 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2097], 12, l[2] - l[9], l[3], 0)
  04DA: af 00 24 00 00 00 01 ce 00 00 00 02 31 08 00 00 01 12 00 00 00 01 00 00 00 00 0d 0a 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2097], 18, 0)
  04FE: af 00 2a 00 00 00 01 c1 00 00 00 01 12 19 00 00 02 31 08 00 00 02 fe 13 00 00 01 08 00 00 00 0d 0a 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(6418, g[2097], l[0], 8)
  0528: d9 00 10 19 00 00 00 00 00 00 ff 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=6416, callback=0, index_var=l[1], call_on_wrap=0, increment=0);
  053A: af 00 14 00 00 00 04 07 14 00 00 28 01 4c 00 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[9] = &l[9] - 76
  054E: af 00 34 00 00 00 01 ce 00 00 00 02 31 08 00 00 01 0c 00 00 00 02 00 14 00 00 02 07 14 00 00 13 02 01 14 00 00 01 00 00 00 00 0d 0a 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2097], 12, l[2] - l[9], l[3], 0)
  0582: af 00 24 00 00 00 01 ce 00 00 00 02 31 08 00 00 01 12 00 00 00 01 00 00 00 00 0d 0a 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2097], 18, 0)
  05A6: af 00 2a 00 00 00 01 c1 00 00 00 01 12 19 00 00 02 31 08 00 00 02 fe 13 00 00 01 09 00 00 00 0d 0a 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(6418, g[2097], l[0], 9)
  05D0: 68 00 08 00 00 00                          JMP            ; goto L_085BD2
L_085BD0:
  05D6: 02 00                                      NOP            ; nop();
L_085BD2:
  05D8: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  05E6: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  05F4: 68 00 fe fb ff ff                          JMP            ; goto L_0857EC
L_085BF4:
  05FA: af 00 24 00 00 00 01 ce 00 00 00 01 fa 18 00 00 01 12 00 00 00 01 00 00 00 00 0d 0a 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6394, 18, 0)
  061E: af 00 24 00 00 00 01 ce 00 00 00 01 fc 18 00 00 01 12 00 00 00 01 00 00 00 00 0d 0a 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6396, 18, 0)
