; G-NOME script resource #1642 (script ordinal 257)
; script-image virtual address (relative): 0x00015644  size: 0x77E (1918 bytes)
; file offset: 0x0002ECF9   chunk: 0   fileIndex: 0
; instructions: 67  tables: 1  covered: 1918/1918
; embedded 0xdc table: 4 x 12 bytes at 0x00015980..0x000159B0 (owner L_0158DA)

  0000: af 00 12 00 00 00 04 00 14 00 00 01 23 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 35
  0012: af 00 12 00 00 00 04 01 14 00 00 01 3e 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 62
  0024: af 00 12 00 00 00 04 02 14 00 00 01 61 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = 97
  0036: af 00 12 00 00 00 04 03 14 00 00 01 8b 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = 139
  0048: af 00 26 00 00 00 04 04 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 5d 00 00 00 0d 07 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[6] = GetProperty(l[0], 93)
  006E: 5b 00 14 00 00 00 12 00 00 00 02 04 14 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[6])) goto L_0156C6 (else fallthrough; alternate target L_0156C4)
L_0156C4:
  0080: a2 00                                      RETURN         ; halt / return
L_0156C6:
  0082: af 00 2a 00 00 00 04 05 14 00 00 01 52 00 00 00 02 04 14 00 00 02 ff 13 00 00 01 03 00 00 00 0d 08 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = ARRAY_GET(l[6], l[1], 3)
  00AC: 5b 00 14 00 00 00 12 00 00 00 02 05 14 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[7])) goto L_015704 (else fallthrough; alternate target L_015702)
L_015702:
  00BE: a2 00                                      RETURN         ; halt / return
L_015704:
  00C0: af 00 26 00 00 00 04 06 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 42 00 00 00 0d 09 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[8] = GetProperty(l[0], 66)
  00E6: 5b 00 14 00 00 00 12 00 00 00 02 06 14 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[8])) goto L_01573E (else fallthrough; alternate target L_01573C)
L_01573C:
  00F8: a2 00                                      RETURN         ; halt / return
L_01573E:
  00FA: af 00 12 00 00 00 04 07 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[9] = 0
  010C: af 00 2a 00 00 00 01 c1 00 00 00 02 04 14 00 00 01 01 00 00 00 02 ff 13 00 00 01 05 00 00 00 0d 16 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[6], 1, l[1], 5)
  0136: af 00 20 00 00 00 01 68 06 00 00 02 fe 13 00 00 02 05 14 00 00 0e 16 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1640(l[0], l[7])
  0156: af 00 2a 00 00 00 04 13 14 00 00 01 52 00 00 00 02 04 14 00 00 02 ff 13 00 00 01 04 00 00 00 0d 16 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[21] = ARRAY_GET(l[6], l[1], 4)
  0180: 5b 00 28 00 00 00 16 00 00 00 02 13 14 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(l[21] == 0) goto L_0157EC (else fallthrough; alternate target L_0157DA)
L_0157DA:
  0196: af 00 12 00 00 00 04 13 14 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[21] = 1
L_0157EC:
  01A8: e3 00 d6 05 00 00 2a 00 00 00 02 07 14 00 00 01 44 00 00 00 02 06 14 00 00 01 00 00 00 00 0d 16 00 00 00 02 00 00 00 19 00 00
        ; IF_EXPR_ALT  ; if !(l[9] < ARRAY_HEADER_FIELD(l[8], 0)) goto L_015DC2 (else fallthrough; alternate target L_015816)
L_015816:
  01D2: af 00 2a 00 00 00 04 08 14 00 00 01 52 00 00 00 02 06 14 00 00 02 07 14 00 00 01 00 00 00 00 0d 16 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[10] = ARRAY_GET(l[8], l[9], 0)
  01FC: 5b 00 6e 05 00 00 10 00 00 00 02 08 14 00 00 00
        ; IF_EXPR  ; if !(l[10]) goto L_015DAE (else fallthrough; alternate target L_015850)
L_015850:
  020C: af 00 2a 00 00 00 04 0b 14 00 00 01 52 00 00 00 02 06 14 00 00 02 07 14 00 00 01 04 00 00 00 0d 16 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[13] = ARRAY_GET(l[8], l[9], 4)
  0236: 5b 00 34 05 00 00 16 00 00 00 02 0b 14 00 00 01 04 00 00 00 19 00
        ; IF_EXPR  ; if !(l[13] < 4) goto L_015DAE (else fallthrough; alternate target L_015890)
L_015890:
  024C: af 00 20 00 00 00 04 09 14 00 00 01 7c 06 00 00 02 08 14 00 00 0e 16 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[11] = script_1660(l[10])
  026C: af 00 2a 00 00 00 04 0a 14 00 00 01 52 00 00 00 01 01 05 00 00 02 09 14 00 00 01 01 00 00 00 0d 16 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[12] = ARRAY_GET(1281, l[11], 1)
  0296: db 00 16 00 00 00 a6 00 00 00 d6 00 00 00 04 00 02 0a 14 00 00 00
        ; SWITCH_EXPR  ; switch, 4 cases; table @0x15980; default -> L_0159B0
L_0158F0:
  02AC: af 00 2a 00 00 00 04 0d 14 00 00 01 52 00 00 00 01 63 06 00 00 02 0b 14 00 00 01 01 00 00 00 0d 16 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[15] = ARRAY_GET(1635, l[13], 1)
  02D6: 68 00 96 00 00 00                          JMP            ; goto L_0159B0
L_015920:
  02DC: af 00 2a 00 00 00 04 0d 14 00 00 01 52 00 00 00 01 63 06 00 00 02 0b 14 00 00 01 00 00 00 00 0d 16 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[15] = ARRAY_GET(1635, l[13], 0)
  0306: 68 00 66 00 00 00                          JMP            ; goto L_0159B0
L_015950:
  030C: af 00 2a 00 00 00 04 0d 14 00 00 01 52 00 00 00 01 63 06 00 00 02 0b 14 00 00 01 02 00 00 00 0d 16 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[15] = ARRAY_GET(1635, l[13], 2)
  0336: 68 00 36 00 00 00                          JMP            ; goto L_0159B0
; --- embedded switch table: 4 records x 12 bytes ---
  033C: dc 00 01 00 00 00 16 00 00 00 00 00  .dc_table value=1 (1), target=L_015996, flag=0, pad=0
  0348: dc 00 03 00 00 00 46 00 00 00 00 00  .dc_table value=3 (3), target=L_0159D2, flag=0, pad=0
  0354: dc 00 04 00 00 00 46 00 00 00 00 00  .dc_table value=4 (4), target=L_0159DE, flag=0, pad=0
  0360: dc 00 02 00 00 00 76 00 00 00 00 00  .dc_table value=2 (2), target=L_015A1A, flag=0, pad=0
L_0159B0:
  036C: af 00 2a 00 00 00 04 0e 14 00 00 01 52 00 00 00 01 62 06 00 00 02 0b 14 00 00 01 02 00 00 00 0d 16 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[16] = ARRAY_GET(1634, l[13], 2)
  0396: af 00 2a 00 00 00 04 0f 14 00 00 01 52 00 00 00 01 62 06 00 00 02 0b 14 00 00 01 01 00 00 00 0d 16 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[17] = ARRAY_GET(1634, l[13], 1)
  03C0: af 00 2a 00 00 00 04 10 14 00 00 01 52 00 00 00 01 62 06 00 00 02 0b 14 00 00 01 03 00 00 00 0d 16 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[18] = ARRAY_GET(1634, l[13], 3)
  03EA: af 00 2a 00 00 00 04 0c 14 00 00 01 52 00 00 00 01 62 06 00 00 02 0b 14 00 00 01 00 00 00 00 0d 16 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[14] = ARRAY_GET(1634, l[13], 0)
  0414: af 00 30 00 00 00 04 11 14 00 00 01 52 00 00 00 02 05 14 00 00 02 0b 14 00 00 01 01 00 00 00 0d 16 00 00 00 03 00 00 00 01 40 01 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[19] = ARRAY_GET(l[7], l[13], 1) - 320
  0444: af 00 30 00 00 00 04 12 14 00 00 01 52 00 00 00 02 05 14 00 00 02 0b 14 00 00 01 02 00 00 00 0d 16 00 00 00 03 00 00 00 01 f0 00 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[20] = ARRAY_GET(l[7], l[13], 2) - 240
  0474: 5b 00 6e 00 00 00 10 00 00 00 02 0c 14 00 00 00
        ; IF_EXPR  ; if !(l[14]) goto L_015B26 (else fallthrough; alternate target L_015AC8)
L_015AC8:
  0484: af 00 2e 00 00 00 01 ce 00 00 00 02 0c 14 00 00 01 0c 00 00 00 02 11 14 00 00 02 12 14 00 00 01 00 00 00 00 0d 16 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[14], 12, l[19], l[20], 0)
  04B2: 71 00 0c 14 00 00 13 14 00 00 01 01        SET_SPRITE_LEVEL ; SET_SPRITE_LEVEL(l[14], l[21]);
  04BE: af 00 24 00 00 00 01 ce 00 00 00 02 0c 14 00 00 01 12 00 00 00 01 00 00 00 00 0d 16 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[14], 18, 0)
L_015B26:
  04E2: 5b 00 94 00 00 00 10 00 00 00 02 0f 14 00 00 00
        ; IF_EXPR  ; if !(l[17]) goto L_015BBA (else fallthrough; alternate target L_015B36)
L_015B36:
  04F2: af 00 20 00 00 00 01 6f 06 00 00 02 0f 14 00 00 02 08 14 00 00 0e 16 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1647(l[17], l[10])
  0512: af 00 34 00 00 00 01 ce 00 00 00 02 0f 14 00 00 01 0c 00 00 00 02 11 14 00 00 02 00 14 00 00 12 02 12 14 00 00 01 00 00 00 00 0d 16 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[17], 12, l[19] + l[2], l[20], 0)
  0546: 71 00 0f 14 00 00 13 14 00 00 01 01        SET_SPRITE_LEVEL ; SET_SPRITE_LEVEL(l[17], l[21]);
  0552: af 00 24 00 00 00 01 ce 00 00 00 02 0f 14 00 00 01 12 00 00 00 01 00 00 00 00 0d 16 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[17], 18, 0)
L_015BBA:
  0576: 5b 00 74 00 00 00 10 00 00 00 02 0d 14 00 00 00
        ; IF_EXPR  ; if !(l[15]) goto L_015C2E (else fallthrough; alternate target L_015BCA)
L_015BCA:
  0586: af 00 34 00 00 00 01 ce 00 00 00 02 0d 14 00 00 01 0c 00 00 00 02 11 14 00 00 02 02 14 00 00 12 02 12 14 00 00 01 00 00 00 00 0d 16 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[15], 12, l[19] + l[4], l[20], 0)
  05BA: 71 00 0d 14 00 00 13 14 00 00 01 01        SET_SPRITE_LEVEL ; SET_SPRITE_LEVEL(l[15], l[21]);
  05C6: af 00 24 00 00 00 01 ce 00 00 00 02 0d 14 00 00 01 12 00 00 00 01 00 00 00 00 0d 16 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[15], 18, 0)
L_015C2E:
  05EA: 5b 00 74 00 00 00 10 00 00 00 02 0e 14 00 00 00
        ; IF_EXPR  ; if !(l[16]) goto L_015CA2 (else fallthrough; alternate target L_015C3E)
L_015C3E:
  05FA: af 00 34 00 00 00 01 ce 00 00 00 02 0e 14 00 00 01 0c 00 00 00 02 11 14 00 00 02 01 14 00 00 12 02 12 14 00 00 01 00 00 00 00 0d 16 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[16], 12, l[19] + l[3], l[20], 0)
  062E: 71 00 0e 14 00 00 13 14 00 00 01 01        SET_SPRITE_LEVEL ; SET_SPRITE_LEVEL(l[16], l[21]);
  063A: af 00 24 00 00 00 01 ce 00 00 00 02 0e 14 00 00 01 12 00 00 00 01 00 00 00 00 0d 16 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[16], 18, 0)
L_015CA2:
  065E: af 00 2a 00 00 00 04 14 14 00 00 01 52 00 00 00 01 01 05 00 00 02 09 14 00 00 01 00 00 00 00 0d 17 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[22] = ARRAY_GET(1281, l[11], 0)
  0688: 5b 00 b2 00 00 00 38 00 00 00 02 0a 14 00 00 01 01 00 00 00 1c 26 0f 00 00 00 02 14 14 00 00 01 19 00 00 00 17 1e 26 0f 00 00 00 02 14 14 00 00 01 20 00 00 00 17 1e 00
        ; IF_EXPR  ; if !(l[12] != 1 || l[22] == 25 || l[22] == 32) goto L_015D7E (else fallthrough; alternate target L_015D04)
L_015D04:
  06C0: 5b 00 74 00 00 00 10 00 00 00 02 10 14 00 00 00
        ; IF_EXPR  ; if !(l[18]) goto L_015D78 (else fallthrough; alternate target L_015D14)
L_015D14:
  06D0: af 00 34 00 00 00 01 ce 00 00 00 02 10 14 00 00 01 0c 00 00 00 02 11 14 00 00 02 03 14 00 00 12 02 12 14 00 00 01 00 00 00 00 0d 17 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[18], 12, l[19] + l[5], l[20], 0)
  0704: 71 00 10 14 00 00 13 14 00 00 01 01        SET_SPRITE_LEVEL ; SET_SPRITE_LEVEL(l[18], l[21]);
  0710: af 00 24 00 00 00 01 ce 00 00 00 02 10 14 00 00 01 12 00 00 00 01 00 00 00 00 0d 17 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[18], 18, 0)
L_015D78:
  0734: 68 00 36 00 00 00                          JMP            ; goto L_015DAE
L_015D7E:
  073A: 5b 00 30 00 00 00 10 00 00 00 02 10 14 00 00 00
        ; IF_EXPR  ; if !(l[18]) goto L_015DAE (else fallthrough; alternate target L_015D8E)
L_015D8E:
  074A: af 00 20 00 00 00 01 ce 00 00 00 02 10 14 00 00 01 08 00 00 00 0d 17 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[18], 8)
L_015DAE:
  076A: af 00 0e 00 00 00 04 07 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[9]))++
  0778: 68 00 30 fa ff ff                          JMP            ; goto L_0157EC
