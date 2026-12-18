; G-NOME script resource #8967 (script ordinal 2025)
; script-image virtual address (relative): 0x000D552C  size: 0x368 (872 bytes)
; file offset: 0x000EEBE1   chunk: 8   fileIndex: 0
; instructions: 42  tables: 0  covered: 872/872

  0000: 5b 00 2e 00 00 00 16 00 00 00 02 fe 13 00 00 02 01 00 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[1]) goto L_0D555A (else fallthrough; alternate target L_0D5542)
L_0D5542:
  0016: af 00 12 00 00 00 04 01 00 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1] = 0
  0028: 68 00 0a 03 00 00                          JMP            ; goto L_0D585E
L_0D555A:
  002E: 5b 00 7c 00 00 00 28 00 00 00 02 fe 13 00 00 02 a3 01 00 00 17 26 0f 00 00 00 02 fe 13 00 00 02 a4 01 00 00 17 1e 00 00
        ; IF_EXPR  ; if !(l[0] == g[419] || l[0] == g[420]) goto L_0D55D6 (else fallthrough; alternate target L_0D5582)
L_0D5582:
  0056: 5b 00 2e 00 00 00 16 00 00 00 02 fe 13 00 00 02 a3 01 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[419]) goto L_0D55B0 (else fallthrough; alternate target L_0D5598)
L_0D5598:
  006C: af 00 12 00 00 00 04 a3 01 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[419] = 0
  007E: 68 00 18 00 00 00                          JMP            ; goto L_0D55C2
L_0D55B0:
  0084: af 00 12 00 00 00 04 a4 01 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[420] = 0
L_0D55C2:
  0096: af 00 0e 00 00 00 04 c3 02 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[707]))++
  00A4: 68 00 8e 02 00 00                          JMP            ; goto L_0D585E
L_0D55D6:
  00AA: 5b 00 6e 00 00 00 2e 00 00 00 02 fe 13 00 00 04 be 04 00 00 01 00 00 00 00 03 17 27 0f 00 00 00 02 fe 13 00 00 02 02 00 00 00 1c 1d 00 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[1214] + (0)*4) && l[0] != g[2]) goto L_0D5644 (else fallthrough; alternate target L_0D5604)
L_0D5604:
  00D8: af 00 1a 00 00 00 01 56 08 00 00 02 02 00 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2134(g[2])
  00F2: af 00 20 00 00 00 01 3a 01 00 00 01 f7 22 00 00 01 02 00 00 00 0e 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_314(8951, 2)
  0112: 68 00 20 02 00 00                          JMP            ; goto L_0D585E
L_0D5644:
  0118: 5b 00 64 00 00 00 1c 00 00 00 02 fe 13 00 00 04 21 00 00 00 01 04 00 00 00 03 17 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[33] + (4)*4)) goto L_0D56A8 (else fallthrough; alternate target L_0D5660)
L_0D5660:
  0134: af 00 2a 00 00 00 01 08 23 00 00 04 21 00 00 00 01 04 00 00 00 03 01 00 00 00 00 01 00 00 00 00 0e 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8968(*(uint32_t*)(&g[33] + (4)*4), 0, 0)
  015E: af 00 18 00 00 00 04 21 00 00 00 01 04 00 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[33] + 4*4) = 0
  0176: 68 00 bc 01 00 00                          JMP            ; goto L_0D585E
L_0D56A8:
  017C: 5b 00 5c 00 00 00 16 00 00 00 02 fe 13 00 00 02 59 01 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[345]) goto L_0D5704 (else fallthrough; alternate target L_0D56BE)
L_0D56BE:
  0192: af 00 12 00 00 00 04 59 01 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[345] = 0
  01A4: af 00 20 00 00 00 01 7e 20 00 00 01 04 00 00 00 01 02 00 00 00 0e 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8318(4, 2)
  01C4: af 00 0e 00 00 00 04 c3 02 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[707]))++
  01D2: 68 00 60 01 00 00                          JMP            ; goto L_0D585E
L_0D5704:
  01D8: 5b 00 88 00 00 00 28 00 00 00 02 fe 13 00 00 02 05 00 00 00 17 26 0f 00 00 00 02 fe 13 00 00 02 02 00 00 00 17 1e 00 00
        ; IF_EXPR  ; if !(l[0] == g[5] || l[0] == g[2]) goto L_0D578C (else fallthrough; alternate target L_0D572C)
L_0D572C:
  0200: 5b 00 2e 00 00 00 16 00 00 00 02 fe 13 00 00 02 05 00 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[5]) goto L_0D575A (else fallthrough; alternate target L_0D5742)
L_0D5742:
  0216: af 00 12 00 00 00 04 05 00 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[5] = 0
  0228: 68 00 18 00 00 00                          JMP            ; goto L_0D576C
L_0D575A:
  022E: af 00 12 00 00 00 04 02 00 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2] = 0
L_0D576C:
  0240: af 00 1a 00 00 00 01 c9 08 00 00 01 b8 0b 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2249(3000)
  025A: 68 00 d8 00 00 00                          JMP            ; goto L_0D585E
L_0D578C:
  0260: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
L_0D579E:
  0272: e3 00 c0 00 00 00 16 00 00 00 02 ff 13 00 00 01 05 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < 5) goto L_0D585E (else fallthrough; alternate target L_0D57B4)
L_0D57B4:
  0288: 5b 00 54 00 00 00 1c 00 00 00 02 fe 13 00 00 04 4d 01 00 00 02 ff 13 00 00 03 17 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[333] + (l[1])*4)) goto L_0D5808 (else fallthrough; alternate target L_0D57D0)
L_0D57D0:
  02A4: af 00 20 00 00 00 01 7e 20 00 00 01 04 00 00 00 01 02 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8318(4, 2)
  02C4: af 00 18 00 00 00 04 4d 01 00 00 02 ff 13 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[333] + l[1]*4) = 0
L_0D5808:
  02DC: 5b 00 42 00 00 00 1c 00 00 00 02 fe 13 00 00 04 07 01 00 00 02 ff 13 00 00 03 17 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[263] + (l[1])*4)) goto L_0D584A (else fallthrough; alternate target L_0D5824)
L_0D5824:
  02F8: af 00 18 00 00 00 04 07 01 00 00 02 ff 13 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[263] + l[1]*4) = 0
  0310: af 00 0e 00 00 00 04 c3 02 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[707]))++
L_0D584A:
  031E: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  032C: 68 00 46 ff ff ff                          JMP            ; goto L_0D579E
L_0D585E:
  0332: 5b 00 36 00 00 00 16 00 00 00 02 c3 02 00 00 01 03 00 00 00 1a 00
        ; IF_EXPR  ; if !(g[707] >= 3) goto L_0D5894 (else fallthrough; alternate target L_0D5874)
L_0D5874:
  0348: af 00 20 00 00 00 01 7e 20 00 00 01 03 00 00 00 01 02 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8318(3, 2)
