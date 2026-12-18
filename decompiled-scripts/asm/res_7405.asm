; G-NOME script resource #7405 (script ordinal 1564)
; script-image virtual address (relative): 0x0009F74A  size: 0x2FE (766 bytes)
; file offset: 0x000B8DFF   chunk: 6   fileIndex: 0
; instructions: 26  tables: 0  covered: 766/766

  0000: af 00 26 00 00 00 04 fe 13 00 00 01 17 01 00 00 02 cd 03 00 00 01 0b 00 00 00 0d 0c 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = GetProperty(g[973], 11)
  0026: 02 00                                      NOP            ; nop();
  0028: 02 00                                      NOP            ; nop();
  002A: af 00 2a 00 00 00 04 ff 13 00 00 01 52 00 00 00 01 ef 1c 00 00 02 7c 08 00 00 01 02 00 00 00 0d 0c 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = ARRAY_GET(7407, g[2172], 2)
  0054: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 01 ef 1c 00 00 02 7c 08 00 00 01 03 00 00 00 0d 0c 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(7407, g[2172], 3)
  007E: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 01 ef 1c 00 00 02 7c 08 00 00 01 04 00 00 00 0d 0c 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(7407, g[2172], 4)
  00A8: af 00 2a 00 00 00 04 02 14 00 00 01 52 00 00 00 01 ef 1c 00 00 02 7c 08 00 00 01 05 00 00 00 0d 0c 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(7407, g[2172], 5)
  00D2: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 01 ef 1c 00 00 02 7c 08 00 00 01 06 00 00 00 0d 0c 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(7407, g[2172], 6)
  00FC: af 00 2a 00 00 00 04 04 14 00 00 01 52 00 00 00 01 ef 1c 00 00 02 7c 08 00 00 01 07 00 00 00 0d 0c 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = ARRAY_GET(7407, g[2172], 7)
  0126: af 00 2a 00 00 00 04 09 14 00 00 01 52 00 00 00 01 ef 1c 00 00 02 7c 08 00 00 01 08 00 00 00 0d 0c 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[11] = ARRAY_GET(7407, g[2172], 8)
  0150: af 00 52 00 00 00 01 ec 09 00 00 02 09 14 00 00 02 fe 13 00 00 02 ff 13 00 00 02 00 14 00 00 02 01 14 00 00 02 02 14 00 00 02 03 14 00 00 02 04 14 00 00 01 c8 00 00 00 01 c8 00 00 00 04 07 14 00 00 04 08 14 00 00 0e 0c 00 00 00 0c 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2540(l[11], l[0], l[1], l[2], l[3], l[4], l[5], l[6], 200, 200, &l[9], &l[10])
  01A2: af 00 1e 00 00 00 04 05 14 00 00 01 00 00 00 00 02 07 14 00 00 13 01 64 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[7] = 0 - l[9] + 100
  01C0: af 00 20 00 00 00 04 06 14 00 00 01 1e 00 00 00 0f 02 08 14 00 00 13 01 64 00 00 00 12 08 00 00
        ; EVAL_EXPR  ; eval: l[8] = -30 - l[10] + 100
  01E0: 5b 00 2e 00 00 00 16 00 00 00 02 07 14 00 00 01 c1 00 00 00 1b 00
        ; IF_EXPR  ; if !(l[9] > 193) goto L_09F958 (else fallthrough; alternate target L_09F940)
L_09F940:
  01F6: af 00 12 00 00 00 04 07 14 00 00 01 c1 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[9] = 193
  0208: 68 00 2e 00 00 00                          JMP            ; goto L_09F980
L_09F958:
  020E: 5b 00 28 00 00 00 16 00 00 00 02 07 14 00 00 01 07 00 00 00 19 00
        ; IF_EXPR  ; if !(l[9] < 7) goto L_09F980 (else fallthrough; alternate target L_09F96E)
L_09F96E:
  0224: af 00 12 00 00 00 04 07 14 00 00 01 07 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[9] = 7
L_09F980:
  0236: 5b 00 2e 00 00 00 16 00 00 00 02 08 14 00 00 01 c1 00 00 00 1b 00
        ; IF_EXPR  ; if !(l[10] > 193) goto L_09F9AE (else fallthrough; alternate target L_09F996)
L_09F996:
  024C: af 00 12 00 00 00 04 08 14 00 00 01 c1 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[10] = 193
  025E: 68 00 2e 00 00 00                          JMP            ; goto L_09F9D6
L_09F9AE:
  0264: 5b 00 28 00 00 00 16 00 00 00 02 08 14 00 00 01 07 00 00 00 19 00
        ; IF_EXPR  ; if !(l[10] < 7) goto L_09F9D6 (else fallthrough; alternate target L_09F9C4)
L_09F9C4:
  027A: af 00 12 00 00 00 04 08 14 00 00 01 07 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[10] = 7
L_09F9D6:
  028C: af 00 20 00 00 00 01 ce 00 00 00 01 d8 1c 00 00 01 08 00 00 00 0d 0c 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7384, 8)
  02AC: af 00 2e 00 00 00 01 ce 00 00 00 01 d8 1c 00 00 01 0c 00 00 00 02 05 14 00 00 02 06 14 00 00 01 00 00 00 00 0d 0c 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7384, 12, l[7], l[8], 0)
  02DA: af 00 24 00 00 00 01 ce 00 00 00 01 d8 1c 00 00 01 12 00 00 00 01 00 00 00 00 0d 0c 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7384, 18, 0)
