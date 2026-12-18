; G-NOME script resource #2291 (script ordinal 755)
; script-image virtual address (relative): 0x0003D170  size: 0x8E2 (2274 bytes)
; file offset: 0x00056825   chunk: 2   fileIndex: 0
; instructions: 93  tables: 1  covered: 2274/2274
; embedded 0xdc table: 3 x 12 bytes at 0x0003D3C2..0x0003D3E6 (owner L_03D304)

  0000: af 00 12 00 00 00 04 05 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = 0
  0012: af 00 26 00 00 00 04 0b 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 55 00 00 00 0d 0e 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[13] = GetProperty(l[0], 85)
  0038: af 00 26 00 00 00 04 0c 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 54 00 00 00 0d 0f 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[14] = GetProperty(l[0], 84)
  005E: af 00 26 00 00 00 04 0d 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 57 00 00 00 0d 10 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[15] = GetProperty(l[0], 87)
  0084: af 00 26 00 00 00 04 0e 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 56 00 00 00 0d 11 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[16] = GetProperty(l[0], 86)
  00AA: af 00 26 00 00 00 04 10 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 5c 00 00 00 0d 13 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[18] = GetProperty(l[0], 92)
  00D0: af 00 26 00 00 00 04 11 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 4f 00 00 00 0d 14 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[19] = GetProperty(l[0], 79)
  00F6: af 00 12 00 00 00 04 12 14 00 00 02 00 14 00 00 08 00
        ; EVAL_EXPR  ; eval: l[20] = l[2]
  0108: af 00 12 00 00 00 04 13 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[21] = 0
  011A: af 00 12 00 00 00 04 14 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[22] = 0
  012C: 5b 00 30 00 00 00 24 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 8c 00 00 00 0d 17 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 140)) goto L_03D2CC (else fallthrough; alternate target L_03D2C0)
L_03D2C0:
  0150: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_03D2CC:
  015C: 5b 00 78 07 00 00 10 00 00 00 02 0b 14 00 00 00
        ; IF_EXPR  ; if !(l[13]) goto L_03DA44 (else fallthrough; alternate target L_03D2DC)
L_03D2DC:
  016C: 5b 00 28 00 00 00 10 00 00 00 02 03 14 00 00 00
        ; IF_EXPR  ; if !(l[5]) goto L_03D304 (else fallthrough; alternate target L_03D2EC)
L_03D2EC:
  017C: af 00 12 00 00 00 04 08 14 00 00 02 ff 13 00 00 08 00
        ; EVAL_EXPR  ; eval: l[10] = l[1]
  018E: 68 00 e8 00 00 00                          JMP            ; goto L_03D3E6
L_03D304:
  0194: db 00 16 00 00 00 be 00 00 00 e2 00 00 00 03 00 02 10 14 00 00 00
        ; SWITCH_EXPR  ; switch, 3 cases; table @0x3d3c2; default -> L_03D3E6
L_03D31A:
  01AA: af 00 12 00 00 00 04 08 14 00 00 02 ff 13 00 00 08 00
        ; EVAL_EXPR  ; eval: l[10] = l[1]
  01BC: 68 00 ba 00 00 00                          JMP            ; goto L_03D3E6
L_03D332:
  01C2: af 00 42 00 00 00 04 08 14 00 00 01 f1 08 00 00 02 fe 13 00 00 02 ff 13 00 00 02 0e 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 53 00 00 00 0d 17 00 00 00 02 00 00 00 0e 17 00 00 00 04 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[10] = script_2289(l[0], l[1], l[16], GetProperty(l[0], 83))
  0204: 68 00 72 00 00 00                          JMP            ; goto L_03D3E6
L_03D37A:
  020A: af 00 42 00 00 00 04 08 14 00 00 01 f1 08 00 00 02 fe 13 00 00 02 ff 13 00 00 02 0e 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 52 00 00 00 0d 17 00 00 00 02 00 00 00 0e 17 00 00 00 04 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[10] = script_2289(l[0], l[1], l[16], GetProperty(l[0], 82))
  024C: 68 00 2a 00 00 00                          JMP            ; goto L_03D3E6
; --- embedded switch table: 3 records x 12 bytes ---
  0252: dc 00 00 00 00 00 16 00 00 00 00 00  .dc_table value=0 (0), target=L_03D3D8, flag=0, pad=0
  025E: dc 00 01 00 00 00 2e 00 00 00 00 00  .dc_table value=1 (1), target=L_03D3FC, flag=0, pad=0
  026A: dc 00 02 00 00 00 76 00 00 00 00 00  .dc_table value=2 (2), target=L_03D450, flag=0, pad=0
L_03D3E6:
  0276: 5b 00 24 00 00 00 18 00 00 00 02 08 14 00 00 01 01 00 00 00 0f 17 00 00
        ; IF_EXPR  ; if !(l[10] == -1) goto L_03D40A (else fallthrough; alternate target L_03D3FE)
L_03D3FE:
  028E: a1 00 0c 00 00 00 02 12 14 00 00 00        RETURN_EXPR    ; return expr: l[20]
L_03D40A:
  029A: af 00 2a 00 00 00 04 06 14 00 00 01 52 00 00 00 02 0c 14 00 00 02 08 14 00 00 01 03 00 00 00 0d 17 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[8] = ARRAY_GET(l[14], l[10], 3)
  02C4: 5b 00 38 01 00 00 10 00 00 00 02 d6 03 00 00 00
        ; IF_EXPR  ; if !(g[982]) goto L_03D56C (else fallthrough; alternate target L_03D444)
L_03D444:
  02D4: af 00 2a 00 00 00 04 15 14 00 00 01 52 00 00 00 02 0b 14 00 00 02 08 14 00 00 01 01 00 00 00 0d 18 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[23] = ARRAY_GET(l[13], l[10], 1)
  02FE: af 00 2a 00 00 00 04 16 14 00 00 01 52 00 00 00 02 0b 14 00 00 02 08 14 00 00 01 03 00 00 00 0d 19 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[24] = ARRAY_GET(l[13], l[10], 3)
  0328: 5b 00 84 00 00 00 12 00 00 00 02 03 14 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[5])) goto L_03D51C (else fallthrough; alternate target L_03D4AA)
L_03D4AA:
  033A: 5b 00 60 00 00 00 2a 00 00 00 01 2d 01 00 00 02 c3 07 00 00 02 fe 13 00 00 0d 19 00 00 00 02 00 00 00 01 01 00 00 00 0f 1c 00
        ; IF_EXPR  ; if !(ListElemPosition(g[1987], l[0]) != -1) goto L_03D50A (else fallthrough; alternate target L_03D4D4)
L_03D4D4:
  0364: af 00 18 00 00 00 04 13 14 00 00 02 16 14 00 00 02 00 14 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[21] = l[24] - l[2]
  037C: af 00 18 00 00 00 04 14 14 00 00 02 15 14 00 00 02 01 14 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[22] = l[23] - l[3]
  0394: 68 00 12 00 00 00                          JMP            ; goto L_03D516
L_03D50A:
  039A: a1 00 0c 00 00 00 02 12 14 00 00 00        RETURN_EXPR    ; return expr: l[20]
L_03D516:
  03A6: 68 00 56 00 00 00                          JMP            ; goto L_03D56C
L_03D51C:
  03AC: af 00 20 00 00 00 01 1f 02 00 00 02 fe 13 00 00 01 61 00 00 00 0d 19 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: NetDPGetShields(l[0], 97)
  03CC: af 00 18 00 00 00 04 00 14 00 00 02 16 14 00 00 02 00 14 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[2] = l[24] - l[2]
  03E4: af 00 18 00 00 00 04 01 14 00 00 02 15 14 00 00 02 01 14 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[3] = l[23] - l[3]
L_03D56C:
  03FC: 5b 00 28 00 00 00 16 00 00 00 02 00 14 00 00 01 00 00 00 00 19 00
        ; IF_EXPR  ; if !(l[2] < 0) goto L_03D594 (else fallthrough; alternate target L_03D582)
L_03D582:
  0412: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
L_03D594:
  0424: 5b 00 28 00 00 00 16 00 00 00 02 01 14 00 00 01 00 00 00 00 19 00
        ; IF_EXPR  ; if !(l[3] < 0) goto L_03D5BC (else fallthrough; alternate target L_03D5AA)
L_03D5AA:
  043A: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
L_03D5BC:
  044C: 5b 00 36 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_03D5F2 (else fallthrough; alternate target L_03D5D2)
L_03D5D2:
  0462: af 00 1a 00 00 00 01 6f 03 00 00 02 fe 13 00 00 0e 19 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_879(l[0])
  047C: 68 00 36 00 00 00                          JMP            ; goto L_03D622
L_03D5F2:
  0482: 5b 00 30 00 00 00 16 00 00 00 02 fe 13 00 00 02 13 07 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[1811]) goto L_03D622 (else fallthrough; alternate target L_03D608)
L_03D608:
  0498: af 00 1a 00 00 00 01 70 03 00 00 02 cd 03 00 00 0e 19 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_880(g[973])
L_03D622:
  04B2: 5b 00 64 00 00 00 4a 00 00 00 02 22 07 00 00 10 27 22 00 00 00 02 fe 13 00 00 01 17 01 00 00 02 cd 03 00 00 01 7e 00 00 00 0d 19 00 00 00 02 00 00 00 17 1d 27 12 00 00 00 01 89 08 00 00 0e 19 00 00 00 00 00 00 00 1d 00 00
        ; IF_EXPR  ; if !(!(g[1826]) && l[0] == GetProperty(g[973], 126) && script_2185()) goto L_03D686 (else fallthrough; alternate target L_03D66C)
L_03D66C:
  04FC: af 00 1a 00 00 00 01 ad 08 00 00 02 fe 13 00 00 0e 19 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2221(l[0])
L_03D686:
  0516: 5b 00 22 00 00 00 16 00 00 00 02 06 14 00 00 01 ff 08 00 00 17 00
        ; IF_EXPR  ; if !(l[8] == 2303) goto L_03D6A8 (else fallthrough; alternate target L_03D69C)
L_03D69C:
  052C: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_03D6A8:
  0538: 5b 00 4e 00 00 00 10 00 00 00 02 0e 14 00 00 00
        ; IF_EXPR  ; if !(l[16]) goto L_03D6F6 (else fallthrough; alternate target L_03D6B8)
L_03D6B8:
  0548: 5b 00 38 00 00 00 2a 00 00 00 01 52 00 00 00 02 0e 14 00 00 02 08 14 00 00 0d 19 00 00 00 02 00 00 00 01 03 00 00 00 17 00 00
        ; IF_EXPR  ; if !(ARRAY_GET(l[16], l[10]) == 3) goto L_03D6F0 (else fallthrough; alternate target L_03D6E2)
L_03D6E2:
  0572: 02 00                                      NOP            ; nop();
  0574: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_03D6F0:
  0580: 68 00 08 00 00 00                          JMP            ; goto L_03D6F8
L_03D6F6:
  0586: 02 00                                      NOP            ; nop();
L_03D6F8:
  0588: af 00 26 00 00 00 04 0a 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 4d 00 00 00 0d 19 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[12] = GetProperty(l[0], 77)
  05AE: 5b 00 3c 00 00 00 16 00 00 00 02 0a 14 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(l[12] > 0) goto L_03D75A (else fallthrough; alternate target L_03D734)
L_03D734:
  05C4: af 00 26 00 00 00 01 12 1f 00 00 02 0a 14 00 00 02 00 14 00 00 02 01 14 00 00 12 0e 19 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7954(l[12], l[2] + l[3])
L_03D75A:
  05EA: 5b 00 3c 00 00 00 16 00 00 00 02 02 14 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(l[4] > 0) goto L_03D796 (else fallthrough; alternate target L_03D770)
L_03D770:
  0600: af 00 26 00 00 00 01 11 1f 00 00 02 02 14 00 00 02 00 14 00 00 02 01 14 00 00 12 0e 19 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7953(l[4], l[2] + l[3])
L_03D796:
  0626: af 00 34 00 00 00 04 12 14 00 00 01 f4 08 00 00 02 fe 13 00 00 02 08 14 00 00 02 00 14 00 00 02 01 14 00 00 02 0b 14 00 00 0e 19 00 00 00 05 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[20] = script_2292(l[0], l[10], l[2], l[3], l[13])
  065A: af 00 26 00 00 00 04 0f 14 00 00 01 44 00 00 00 02 0b 14 00 00 01 00 00 00 00 0d 19 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[17] = ARRAY_HEADER_FIELD(l[13], 0)
  0680: 5b 00 40 02 00 00 16 00 00 00 02 08 14 00 00 02 0f 14 00 00 19 00
        ; IF_EXPR  ; if !(l[10] < l[17]) goto L_03DA30 (else fallthrough; alternate target L_03D806)
L_03D806:
  0696: af 00 12 00 00 00 04 17 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[25] = 0
  06A8: af 00 4e 00 00 00 04 07 14 00 00 01 f6 08 00 00 02 fe 13 00 00 02 08 14 00 00 02 0b 14 00 00 02 0c 14 00 00 02 0e 14 00 00 02 0d 14 00 00 02 12 14 00 00 02 06 14 00 00 02 10 14 00 00 04 17 14 00 00 0e 1a 00 00 00 0a 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[9] = script_2294(l[0], l[10], l[13], l[14], l[16], l[15], l[20], l[8], l[18], &l[25])
  06F6: 02 00                                      NOP            ; nop();
  06F8: 5b 00 96 00 00 00 42 00 00 00 02 d6 03 00 00 27 0a 00 00 00 02 03 14 00 00 10 1d 27 23 00 00 00 01 2d 01 00 00 02 c3 07 00 00 02 fe 13 00 00 0d 1a 00 00 00 02 00 00 00 01 01 00 00 00 0f 1c 1d 00 00
        ; IF_EXPR  ; if !(g[982] && !(l[5]) && ListElemPosition(g[1987], l[0]) != -1) goto L_03D8FE (else fallthrough; alternate target L_03D8AA)
L_03D8AA:
  073A: af 00 12 00 00 00 04 18 14 00 00 02 17 14 00 00 08 00
        ; EVAL_EXPR  ; eval: l[26] = l[25]
  074C: af 00 42 00 00 00 01 0f 02 00 00 02 fe 13 00 00 02 08 14 00 00 02 13 14 00 00 02 14 14 00 00 02 02 14 00 00 01 61 00 00 00 01 0b 00 00 00 01 81 00 00 00 02 18 14 00 00 0d 1b 00 00 00 09 00 00 00 00
        ; EVAL_EXPR  ; eval: NetDPSendDamage(l[0], l[10], l[21], l[22], l[4], 97, 11, 129, l[26])
L_03D8FE:
  078E: 5b 00 40 00 00 00 10 00 00 00 02 06 14 00 00 00
        ; IF_EXPR  ; if !(l[8]) goto L_03D93E (else fallthrough; alternate target L_03D90E)
L_03D90E:
  079E: af 00 2a 00 00 00 04 05 14 00 00 02 06 14 00 00 02 fe 13 00 00 02 08 14 00 00 02 07 14 00 00 0e 1b 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = CALL_SCRIPT_INDIRECT(l[8], l[0], l[10], l[9])
  07C8: 68 00 48 00 00 00                          JMP            ; goto L_03D980
L_03D93E:
  07CE: 5b 00 30 00 00 00 18 00 00 00 02 07 14 00 00 01 01 00 00 00 0f 17 00 00
        ; IF_EXPR  ; if !(l[9] == -1) goto L_03D96E (else fallthrough; alternate target L_03D956)
L_03D956:
  07E6: af 00 12 00 00 00 04 05 14 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = 1
  07F8: 68 00 18 00 00 00                          JMP            ; goto L_03D980
L_03D96E:
  07FE: af 00 12 00 00 00 04 05 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = 0
L_03D980:
  0810: 02 00                                      NOP            ; nop();
  0812: 5b 00 48 00 00 00 10 00 00 00 02 05 14 00 00 00
        ; IF_EXPR  ; if !(l[7]) goto L_03D9CA (else fallthrough; alternate target L_03D992)
L_03D992:
  0822: af 00 24 00 00 00 01 1e 08 00 00 02 fe 13 00 00 02 02 14 00 00 01 00 00 00 00 0e 1b 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2078(l[0], l[4], 0)
  0846: a1 00 0e 00 00 00 01 01 00 00 00 0f 00 00  RETURN_EXPR    ; return expr: -1
  0854: 68 00 5a 00 00 00                          JMP            ; goto L_03DA1E
L_03D9CA:
  085A: af 00 2a 00 00 00 01 02 09 00 00 02 fe 13 00 00 02 08 14 00 00 02 12 14 00 00 02 07 14 00 00 0e 1b 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2306(l[0], l[10], l[20], l[9])
  0884: af 00 2a 00 00 00 01 03 09 00 00 02 fe 13 00 00 02 08 14 00 00 02 12 14 00 00 02 07 14 00 00 0e 1b 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2307(l[0], l[10], l[20], l[9])
L_03DA1E:
  08AE: a1 00 0c 00 00 00 02 12 14 00 00 00        RETURN_EXPR    ; return expr: l[20]
  08BA: 68 00 14 00 00 00                          JMP            ; goto L_03DA3E
L_03DA30:
  08C0: 02 00                                      NOP            ; nop();
  08C2: a1 00 0c 00 00 00 02 12 14 00 00 00        RETURN_EXPR    ; return expr: l[20]
L_03DA3E:
  08CE: 68 00 14 00 00 00                          JMP            ; goto L_03DA52
L_03DA44:
  08D4: 02 00                                      NOP            ; nop();
  08D6: a1 00 0c 00 00 00 02 12 14 00 00 00        RETURN_EXPR    ; return expr: l[20]
