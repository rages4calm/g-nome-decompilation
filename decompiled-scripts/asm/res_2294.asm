; G-NOME script resource #2294 (script ordinal 758)
; script-image virtual address (relative): 0x0003DCFE  size: 0x886 (2182 bytes)
; file offset: 0x000573B3   chunk: 2   fileIndex: 0
; instructions: 79  tables: 0  covered: 2182/2182

  0000: af 00 12 00 00 00 04 09 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[11] = 0
  0012: 02 00                                      NOP            ; nop();
  0014: af 00 2a 00 00 00 04 0e 14 00 00 01 52 00 00 00 02 00 14 00 00 02 ff 13 00 00 01 02 00 00 00 0d 14 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[16] = ARRAY_GET(l[2], l[1], 2)
  003E: af 00 2a 00 00 00 04 0d 14 00 00 01 52 00 00 00 02 00 14 00 00 02 ff 13 00 00 01 03 00 00 00 0d 14 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[15] = ARRAY_GET(l[2], l[1], 3)
  0068: af 00 18 00 00 00 04 08 14 00 00 02 0d 14 00 00 02 04 14 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[10] = l[15] - l[6]
  0080: 5b 00 3c 00 00 00 16 00 00 00 02 08 14 00 00 01 00 00 00 00 18 00
        ; IF_EXPR  ; if !(l[10] <= 0) goto L_03DDBA (else fallthrough; alternate target L_03DD94)
L_03DD94:
  0096: af 00 12 00 00 00 04 08 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[10] = 0
  00A8: af 00 14 00 00 00 04 09 14 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: l[11] = -1
L_03DDBA:
  00BC: af 00 2a 00 00 00 01 c1 00 00 00 02 00 14 00 00 02 08 14 00 00 02 ff 13 00 00 01 03 00 00 00 0d 14 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[2], l[10], l[1], 3)
  00E6: 02 00                                      NOP            ; nop();
  00E8: 5b 00 36 00 00 00 18 00 00 00 02 09 14 00 00 01 01 00 00 00 0f 1c 00 00
        ; IF_EXPR  ; if !(l[11] != -1) goto L_03DE1C (else fallthrough; alternate target L_03DDFE)
L_03DDFE:
  0100: af 00 1e 00 00 00 04 09 14 00 00 02 0e 14 00 00 01 02 00 00 00 14 02 08 14 00 00 15 08 00
        ; EVAL_EXPR  ; eval: l[11] = l[16] * 2 / l[10]
L_03DE1C:
  011E: 5b 00 20 02 00 00 2a 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 14 00 00 00 02 00 00 00 01 c8 00 00 00 1b 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 0) > 200) goto L_03E03C (else fallthrough; alternate target L_03DE46)
L_03DE46:
  0148: 5b 00 3c 00 00 00 10 00 00 00 02 02 14 00 00 00
        ; IF_EXPR  ; if !(l[4]) goto L_03DE82 (else fallthrough; alternate target L_03DE56)
L_03DE56:
  0158: af 00 26 00 00 00 04 0a 14 00 00 01 52 00 00 00 02 02 14 00 00 02 ff 13 00 00 0d 14 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[12] = ARRAY_GET(l[4], l[1])
  017E: 68 00 18 00 00 00                          JMP            ; goto L_03DE94
L_03DE82:
  0184: af 00 12 00 00 00 04 0a 14 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[12] = 1
L_03DE94:
  0196: 02 00                                      NOP            ; nop();
  0198: 5b 00 80 01 00 00 28 00 00 00 02 09 14 00 00 01 04 00 00 00 1a 27 0f 00 00 00 02 0a 14 00 00 01 01 00 00 00 1c 1d 00 00
        ; IF_EXPR  ; if !(l[11] >= 4 && l[12] != 1) goto L_03E016 (else fallthrough; alternate target L_03DEBE)
L_03DEBE:
  01C0: af 00 12 00 00 00 02 07 14 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(l[9]) = 1
  01D2: af 00 2a 00 00 00 01 fb 08 00 00 02 fe 13 00 00 02 ff 13 00 00 01 4f 00 00 00 01 05 00 00 00 0e 14 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2299(l[0], l[1], 79, 5)
  01FC: af 00 2a 00 00 00 01 fb 08 00 00 02 fe 13 00 00 02 ff 13 00 00 01 51 00 00 00 01 06 00 00 00 0e 14 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2299(l[0], l[1], 81, 6)
  0226: 5b 00 60 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_03DF84 (else fallthrough; alternate target L_03DF3A)
L_03DF3A:
  023C: af 00 2a 00 00 00 01 4e 01 00 00 01 76 00 00 00 01 00 00 00 00 01 01 00 00 00 01 00 00 00 00 0e 14 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(118, 0, 1, 0)
  0266: af 00 1a 00 00 00 01 6d 03 00 00 02 fe 13 00 00 0e 14 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_877(l[0])
  0280: 68 00 36 00 00 00                          JMP            ; goto L_03DFB4
L_03DF84:
  0286: 5b 00 30 00 00 00 16 00 00 00 02 fe 13 00 00 02 13 07 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[1811]) goto L_03DFB4 (else fallthrough; alternate target L_03DF9A)
L_03DF9A:
  029C: af 00 1a 00 00 00 01 6e 03 00 00 02 cd 03 00 00 0e 14 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_878(g[973])
L_03DFB4:
  02B6: af 00 24 00 00 00 01 c1 00 00 00 02 02 14 00 00 01 01 00 00 00 02 ff 13 00 00 0d 14 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[4], 1, l[1])
  02DA: af 00 38 00 00 00 01 ae 06 00 00 02 fe 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 7a 00 00 00 0d 14 00 00 00 02 00 00 00 01 02 00 00 00 15 0e 14 00 00 00 02 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1710(l[0], GetProperty(l[0], 122) / 2)
  0312: 68 00 20 00 00 00                          JMP            ; goto L_03E030
L_03E016:
  0318: 5b 00 1a 00 00 00 18 00 00 00 02 09 14 00 00 01 01 00 00 00 0f 17 00 00
        ; IF_EXPR  ; if !(l[11] == -1) goto L_03E030 (else fallthrough; alternate target L_03E02E)
L_03E02E:
  0330: 02 00                                      NOP            ; nop();
L_03E030:
  0332: a1 00 0c 00 00 00 02 09 14 00 00 00        RETURN_EXPR    ; return expr: l[11]
L_03E03C:
  033E: af 00 26 00 00 00 04 0a 14 00 00 01 52 00 00 00 02 02 14 00 00 02 ff 13 00 00 0d 14 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[12] = ARRAY_GET(l[4], l[1])
  0364: 5b 00 d6 00 00 00 18 00 00 00 02 09 14 00 00 01 01 00 00 00 0f 17 00 00
        ; IF_EXPR  ; if !(l[11] == -1) goto L_03E138 (else fallthrough; alternate target L_03E07A)
L_03E07A:
  037C: 5b 00 b8 00 00 00 28 00 00 00 02 05 14 00 00 01 fd 08 00 00 1c 27 0f 00 00 00 02 05 14 00 00 01 00 09 00 00 1c 1d 00 00
        ; IF_EXPR  ; if !(l[7] != 2301 && l[7] != 2304) goto L_03E132 (else fallthrough; alternate target L_03E0A2)
L_03E0A2:
  03A4: af 00 2a 00 00 00 01 f9 08 00 00 02 fe 13 00 00 02 ff 13 00 00 02 00 14 00 00 02 01 14 00 00 0e 14 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2297(l[0], l[1], l[2], l[3])
  03CE: 5b 00 36 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_03E102 (else fallthrough; alternate target L_03E0E2)
L_03E0E2:
  03E4: af 00 1a 00 00 00 01 6d 03 00 00 02 cd 03 00 00 0e 14 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_877(g[973])
  03FE: 68 00 36 00 00 00                          JMP            ; goto L_03E132
L_03E102:
  0404: 5b 00 30 00 00 00 16 00 00 00 02 fe 13 00 00 02 13 07 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[1811]) goto L_03E132 (else fallthrough; alternate target L_03E118)
L_03E118:
  041A: af 00 1a 00 00 00 01 6e 03 00 00 02 cd 03 00 00 0e 14 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_878(g[973])
L_03E132:
  0434: 68 00 46 04 00 00                          JMP            ; goto L_03E578
L_03E138:
  043A: 5b 00 02 02 00 00 38 00 00 00 02 09 14 00 00 01 04 00 00 00 1a 26 0f 00 00 00 02 08 14 00 00 01 01 00 00 00 17 1e 27 0f 00 00 00 02 0a 14 00 00 01 02 00 00 00 1c 1d 00
        ; IF_EXPR  ; if !((l[11] >= 4 || l[10] == 1) && l[12] != 2) goto L_03E33A (else fallthrough; alternate target L_03E170)
L_03E170:
  0472: af 00 12 00 00 00 02 07 14 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(l[9]) = 1
  0484: af 00 2a 00 00 00 01 fb 08 00 00 02 fe 13 00 00 02 ff 13 00 00 01 4f 00 00 00 01 03 00 00 00 0e 14 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2299(l[0], l[1], 79, 3)
  04AE: af 00 24 00 00 00 01 c1 00 00 00 02 02 14 00 00 01 02 00 00 00 02 ff 13 00 00 0d 14 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[4], 2, l[1])
  04D2: 5b 00 60 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_03E230 (else fallthrough; alternate target L_03E1E6)
L_03E1E6:
  04E8: af 00 2a 00 00 00 01 4e 01 00 00 01 76 00 00 00 01 00 00 00 00 01 01 00 00 00 01 00 00 00 00 0e 14 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(118, 0, 1, 0)
  0512: af 00 1a 00 00 00 01 6d 03 00 00 02 fe 13 00 00 0e 14 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_877(l[0])
  052C: 68 00 36 00 00 00                          JMP            ; goto L_03E260
L_03E230:
  0532: 5b 00 30 00 00 00 16 00 00 00 02 fe 13 00 00 02 13 07 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[1811]) goto L_03E260 (else fallthrough; alternate target L_03E246)
L_03E246:
  0548: af 00 1a 00 00 00 01 6e 03 00 00 02 cd 03 00 00 0e 14 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_878(g[973])
L_03E260:
  0562: af 00 38 00 00 00 01 ae 06 00 00 02 fe 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 7a 00 00 00 0d 14 00 00 00 02 00 00 00 01 02 00 00 00 15 0e 14 00 00 00 02 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1710(l[0], GetProperty(l[0], 122) / 2)
  059A: af 00 38 00 00 00 04 0c 14 00 00 01 f5 08 00 00 02 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 53 00 00 00 0d 14 00 00 00 02 00 00 00 0e 14 00 00 00 02 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[14] = script_2293(l[1], GetProperty(l[0], 83))
  05D2: 5b 00 64 00 00 00 16 00 00 00 02 0c 14 00 00 01 e8 03 00 00 1c 00
        ; IF_EXPR  ; if !(l[14] != 1000) goto L_03E334 (else fallthrough; alternate target L_03E2E6)
L_03E2E6:
  05E8: af 00 2a 00 00 00 01 fb 08 00 00 02 fe 13 00 00 02 0c 14 00 00 01 50 00 00 00 01 06 00 00 00 0e 14 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2299(l[0], l[14], 80, 6)
  0612: af 00 24 00 00 00 01 c1 00 00 00 02 03 14 00 00 01 02 00 00 00 02 0c 14 00 00 0d 14 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[5], 2, l[14])
L_03E334:
  0636: 68 00 44 02 00 00                          JMP            ; goto L_03E578
L_03E33A:
  063C: af 00 1e 00 00 00 04 0f 14 00 00 02 0e 14 00 00 01 03 00 00 00 14 02 08 14 00 00 15 08 00
        ; EVAL_EXPR  ; eval: l[17] = l[16] * 3 / l[10]
  065A: 02 00                                      NOP            ; nop();
  065C: af 00 2a 00 00 00 04 10 14 00 00 01 52 00 00 00 02 00 14 00 00 02 ff 13 00 00 01 00 00 00 00 0d 14 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[18] = ARRAY_GET(l[2], l[1], 0)
  0686: af 00 2a 00 00 00 04 11 14 00 00 01 52 00 00 00 02 00 14 00 00 02 ff 13 00 00 01 01 00 00 00 0d 14 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[19] = ARRAY_GET(l[2], l[1], 1)
  06B0: 5b 00 ca 01 00 00 3e 00 00 00 02 11 14 00 00 01 02 00 00 00 14 02 10 14 00 00 19 26 0f 00 00 00 02 0f 14 00 00 01 04 00 00 00 1a 1e 27 0f 00 00 00 02 0a 14 00 00 01 00 00 00 00 17 1d 00
        ; IF_EXPR  ; if !((l[19] * 2 < l[18] || l[17] >= 4) && l[12] == 0) goto L_03E578 (else fallthrough; alternate target L_03E3EC)
L_03E3EC:
  06EE: af 00 12 00 00 00 02 07 14 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(l[9]) = 1
  0700: af 00 2a 00 00 00 01 fb 08 00 00 02 fe 13 00 00 02 ff 13 00 00 01 4f 00 00 00 01 02 00 00 00 0e 14 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2299(l[0], l[1], 79, 2)
  072A: af 00 24 00 00 00 01 c1 00 00 00 02 02 14 00 00 01 01 00 00 00 02 ff 13 00 00 0d 14 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[4], 1, l[1])
  074E: 5b 00 60 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_03E4AC (else fallthrough; alternate target L_03E462)
L_03E462:
  0764: af 00 2a 00 00 00 01 4e 01 00 00 01 75 00 00 00 01 00 00 00 00 01 01 00 00 00 01 00 00 00 00 0e 14 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(117, 0, 1, 0)
  078E: af 00 1a 00 00 00 01 6d 03 00 00 02 fe 13 00 00 0e 14 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_877(l[0])
  07A8: 68 00 36 00 00 00                          JMP            ; goto L_03E4DC
L_03E4AC:
  07AE: 5b 00 30 00 00 00 16 00 00 00 02 fe 13 00 00 02 13 07 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[1811]) goto L_03E4DC (else fallthrough; alternate target L_03E4C2)
L_03E4C2:
  07C4: af 00 1a 00 00 00 01 6e 03 00 00 02 cd 03 00 00 0e 14 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_878(g[973])
L_03E4DC:
  07DE: af 00 38 00 00 00 04 0c 14 00 00 01 f5 08 00 00 02 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 53 00 00 00 0d 14 00 00 00 02 00 00 00 0e 14 00 00 00 02 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[14] = script_2293(l[1], GetProperty(l[0], 83))
  0816: 5b 00 64 00 00 00 16 00 00 00 02 0c 14 00 00 01 e8 03 00 00 1c 00
        ; IF_EXPR  ; if !(l[14] != 1000) goto L_03E578 (else fallthrough; alternate target L_03E52A)
L_03E52A:
  082C: af 00 2a 00 00 00 01 fb 08 00 00 02 fe 13 00 00 02 0c 14 00 00 01 50 00 00 00 01 05 00 00 00 0e 14 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2299(l[0], l[14], 80, 5)
  0856: af 00 24 00 00 00 01 c1 00 00 00 02 03 14 00 00 01 01 00 00 00 02 0c 14 00 00 0d 14 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[5], 1, l[14])
L_03E578:
  087A: a1 00 0c 00 00 00 02 09 14 00 00 00        RETURN_EXPR    ; return expr: l[11]
