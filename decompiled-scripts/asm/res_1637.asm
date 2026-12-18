; G-NOME script resource #1637 (script ordinal 252)
; script-image virtual address (relative): 0x00014E50  size: 0x2CA (714 bytes)
; file offset: 0x0002E505   chunk: 0   fileIndex: 0
; instructions: 24  tables: 1  covered: 714/714
; embedded 0xdc table: 4 x 12 bytes at 0x00014F52..0x00014F82 (owner L_014EAC)

  0000: af 00 20 00 00 00 04 01 14 00 00 01 7c 06 00 00 02 ff 13 00 00 0e 04 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = script_1660(l[1])
  0020: af 00 2a 00 00 00 04 02 14 00 00 01 52 00 00 00 01 01 05 00 00 02 01 14 00 00 01 01 00 00 00 0d 05 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(1281, l[3], 1)
  004A: af 00 12 00 00 00 04 03 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = 0
  005C: db 00 16 00 00 00 a6 00 00 00 d6 00 00 00 04 00 02 02 14 00 00 00
        ; SWITCH_EXPR  ; switch, 4 cases; table @0x14f52; default -> L_014F82
L_014EC2:
  0072: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 01 63 06 00 00 02 00 14 00 00 01 01 00 00 00 0d 06 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(1635, l[2], 1)
  009C: 68 00 96 00 00 00                          JMP            ; goto L_014F82
L_014EF2:
  00A2: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 01 63 06 00 00 02 00 14 00 00 01 00 00 00 00 0d 06 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(1635, l[2], 0)
  00CC: 68 00 66 00 00 00                          JMP            ; goto L_014F82
L_014F22:
  00D2: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 01 63 06 00 00 02 00 14 00 00 01 02 00 00 00 0d 06 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(1635, l[2], 2)
  00FC: 68 00 36 00 00 00                          JMP            ; goto L_014F82
; --- embedded switch table: 4 records x 12 bytes ---
  0102: dc 00 01 00 00 00 16 00 00 00 00 00  .dc_table value=1 (1), target=L_014F68, flag=0, pad=0
  010E: dc 00 03 00 00 00 46 00 00 00 00 00  .dc_table value=3 (3), target=L_014FA4, flag=0, pad=0
  011A: dc 00 04 00 00 00 46 00 00 00 00 00  .dc_table value=4 (4), target=L_014FB0, flag=0, pad=0
  0126: dc 00 02 00 00 00 76 00 00 00 00 00  .dc_table value=2 (2), target=L_014FEC, flag=0, pad=0
L_014F82:
  0132: af 00 2a 00 00 00 04 04 14 00 00 01 52 00 00 00 01 62 06 00 00 02 00 14 00 00 01 02 00 00 00 0d 07 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = ARRAY_GET(1634, l[2], 2)
  015C: af 00 2a 00 00 00 04 05 14 00 00 01 52 00 00 00 01 62 06 00 00 02 00 14 00 00 01 01 00 00 00 0d 08 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = ARRAY_GET(1634, l[2], 1)
  0186: af 00 2a 00 00 00 04 06 14 00 00 01 52 00 00 00 01 62 06 00 00 02 00 14 00 00 01 03 00 00 00 0d 09 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[8] = ARRAY_GET(1634, l[2], 3)
  01B0: af 00 2a 00 00 00 04 07 14 00 00 01 52 00 00 00 01 62 06 00 00 02 00 14 00 00 01 00 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[9] = ARRAY_GET(1634, l[2], 0)
  01DA: 5b 00 30 00 00 00 10 00 00 00 02 07 14 00 00 00
        ; IF_EXPR  ; if !(l[9]) goto L_01505A (else fallthrough; alternate target L_01503A)
L_01503A:
  01EA: af 00 20 00 00 00 01 ce 00 00 00 02 07 14 00 00 01 08 00 00 00 0d 0a 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[9], 8)
L_01505A:
  020A: 5b 00 30 00 00 00 10 00 00 00 02 03 14 00 00 00
        ; IF_EXPR  ; if !(l[5]) goto L_01508A (else fallthrough; alternate target L_01506A)
L_01506A:
  021A: af 00 20 00 00 00 01 ce 00 00 00 02 03 14 00 00 01 08 00 00 00 0d 0a 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[5], 8)
L_01508A:
  023A: 5b 00 30 00 00 00 10 00 00 00 02 05 14 00 00 00
        ; IF_EXPR  ; if !(l[7]) goto L_0150BA (else fallthrough; alternate target L_01509A)
L_01509A:
  024A: af 00 20 00 00 00 01 ce 00 00 00 02 05 14 00 00 01 08 00 00 00 0d 0a 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[7], 8)
L_0150BA:
  026A: 5b 00 30 00 00 00 10 00 00 00 02 06 14 00 00 00
        ; IF_EXPR  ; if !(l[8]) goto L_0150EA (else fallthrough; alternate target L_0150CA)
L_0150CA:
  027A: af 00 20 00 00 00 01 ce 00 00 00 02 06 14 00 00 01 08 00 00 00 0d 0a 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[8], 8)
L_0150EA:
  029A: 5b 00 30 00 00 00 10 00 00 00 02 04 14 00 00 00
        ; IF_EXPR  ; if !(l[6]) goto L_01511A (else fallthrough; alternate target L_0150FA)
L_0150FA:
  02AA: af 00 20 00 00 00 01 ce 00 00 00 02 04 14 00 00 01 08 00 00 00 0d 0a 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[6], 8)
