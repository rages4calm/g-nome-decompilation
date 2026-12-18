; G-NOME script resource #8888 (script ordinal 1977)
; script-image virtual address (relative): 0x000D0270  size: 0x2A8 (680 bytes)
; file offset: 0x000E9925   chunk: 8   fileIndex: 0
; instructions: 32  tables: 0  covered: 680/680

  0000: 5b 00 2e 00 00 00 16 00 00 00 02 fe 13 00 00 02 01 00 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[1]) goto L_0D029E (else fallthrough; alternate target L_0D0286)
L_0D0286:
  0016: af 00 12 00 00 00 04 01 00 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1] = 0
  0028: 68 00 66 02 00 00                          JMP            ; goto L_0D04FE
L_0D029E:
  002E: 5b 00 9e 00 00 00 16 00 00 00 02 fe 13 00 00 02 7d 01 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[381]) goto L_0D033C (else fallthrough; alternate target L_0D02B4)
L_0D02B4:
  0044: af 00 20 00 00 00 01 7e 20 00 00 01 03 00 00 00 01 02 00 00 00 0e 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8318(3, 2)
  0064: af 00 12 00 00 00 04 7d 01 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[381] = 0
  0076: 5b 00 3a 00 00 00 10 00 00 00 02 9f 09 00 00 00
        ; IF_EXPR  ; if !(g[2463]) goto L_0D0320 (else fallthrough; alternate target L_0D02F6)
L_0D02F6:
  0086: af 00 24 00 00 00 01 54 01 00 00 01 ae 22 00 00 01 02 00 00 00 01 b8 0b 00 00 0e 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_340(8878, 2, 3000)
  00AA: 68 00 1c 00 00 00                          JMP            ; goto L_0D0336
L_0D0320:
  00B0: af 00 16 00 00 00 01 c5 08 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2245()
L_0D0336:
  00C6: 68 00 c8 01 00 00                          JMP            ; goto L_0D04FE
L_0D033C:
  00CC: 5b 00 2e 00 00 00 16 00 00 00 02 fe 13 00 00 02 81 01 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[385]) goto L_0D036A (else fallthrough; alternate target L_0D0352)
L_0D0352:
  00E2: af 00 12 00 00 00 04 81 01 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[385] = 0
  00F4: 68 00 9a 01 00 00                          JMP            ; goto L_0D04FE
L_0D036A:
  00FA: 5b 00 66 00 00 00 1c 00 00 00 02 fe 13 00 00 04 21 00 00 00 01 03 00 00 00 03 17 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[33] + (3)*4)) goto L_0D03D0 (else fallthrough; alternate target L_0D0386)
L_0D0386:
  0116: af 00 18 00 00 00 04 21 00 00 00 01 03 00 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[33] + 3*4) = 0
  012E: af 00 2c 00 00 00 04 21 00 00 00 01 03 00 00 00 06 01 bb 22 00 00 04 71 00 00 00 01 03 00 00 00 03 0e 01 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[33] + 3*4) = script_8891(*(uint32_t*)(&g[113] + (3)*4))
  015A: 68 00 34 01 00 00                          JMP            ; goto L_0D04FE
L_0D03D0:
  0160: 5b 00 66 00 00 00 1c 00 00 00 02 fe 13 00 00 04 21 00 00 00 01 04 00 00 00 03 17 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[33] + (4)*4)) goto L_0D0436 (else fallthrough; alternate target L_0D03EC)
L_0D03EC:
  017C: af 00 18 00 00 00 04 21 00 00 00 01 04 00 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[33] + 4*4) = 0
  0194: af 00 2c 00 00 00 04 21 00 00 00 01 04 00 00 00 06 01 bb 22 00 00 04 71 00 00 00 01 04 00 00 00 03 0e 01 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[33] + 4*4) = script_8891(*(uint32_t*)(&g[113] + (4)*4))
  01C0: 68 00 ce 00 00 00                          JMP            ; goto L_0D04FE
L_0D0436:
  01C6: 5b 00 4e 00 00 00 2e 00 00 00 02 fe 13 00 00 04 be 04 00 00 01 00 00 00 00 03 17 27 0f 00 00 00 02 fe 13 00 00 02 02 00 00 00 1c 1d 00 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[1214] + (0)*4) && l[0] != g[2]) goto L_0D0484 (else fallthrough; alternate target L_0D0464)
L_0D0464:
  01F4: af 00 1a 00 00 00 01 56 08 00 00 02 02 00 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2134(g[2])
  020E: 68 00 80 00 00 00                          JMP            ; goto L_0D04FE
L_0D0484:
  0214: 5b 00 32 00 00 00 16 00 00 00 02 fe 13 00 00 02 02 00 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[2]) goto L_0D04B6 (else fallthrough; alternate target L_0D049A)
L_0D049A:
  022A: af 00 16 00 00 00 01 c7 08 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2247()
  0240: 68 00 4e 00 00 00                          JMP            ; goto L_0D04FE
L_0D04B6:
  0246: 5b 00 48 00 00 00 16 00 00 00 02 fe 13 00 00 02 5d 01 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[349]) goto L_0D04FE (else fallthrough; alternate target L_0D04CC)
L_0D04CC:
  025C: af 00 20 00 00 00 01 b6 22 00 00 02 5d 01 00 00 01 01 00 00 00 0e 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8886(g[349], 1)
  027C: af 00 12 00 00 00 04 5d 01 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[349] = 0
L_0D04FE:
  028E: af 00 1a 00 00 00 01 04 00 00 00 02 fe 13 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_4(l[0])
