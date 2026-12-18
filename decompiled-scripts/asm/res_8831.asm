; G-NOME script resource #8831 (script ordinal 1939)
; script-image virtual address (relative): 0x000CC4B6  size: 0x494 (1172 bytes)
; file offset: 0x000E5B6B   chunk: 8   fileIndex: 0
; instructions: 45  tables: 0  covered: 1172/1172

  0000: af 00 26 00 00 00 04 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(l[0], 0)
  0026: 5b 00 2e 00 00 00 16 00 00 00 02 fe 13 00 00 02 01 00 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[1]) goto L_0CC50A (else fallthrough; alternate target L_0CC4F2)
L_0CC4F2:
  003C: af 00 12 00 00 00 04 01 00 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1] = 0
  004E: 68 00 f6 03 00 00                          JMP            ; goto L_0CC8FA
L_0CC50A:
  0054: 5b 00 f0 00 00 00 16 00 00 00 02 fe 13 00 00 02 a3 01 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[419]) goto L_0CC5FA (else fallthrough; alternate target L_0CC520)
L_0CC520:
  006A: af 00 12 00 00 00 04 a3 01 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[419] = 0
  007C: af 00 0e 00 00 00 04 c5 02 00 00 25 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[709]))--
  008A: af 00 12 00 00 00 04 90 09 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2448] = 1
  009C: af 00 20 00 00 00 01 7e 20 00 00 01 03 00 00 00 01 02 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8318(3, 2)
  00BC: 5b 00 26 00 00 00 10 00 00 00 02 8e 09 00 00 00
        ; IF_EXPR  ; if !(g[2446]) goto L_0CC598 (else fallthrough; alternate target L_0CC582)
L_0CC582:
  00CC: af 00 16 00 00 00 01 7c 22 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8828()
L_0CC598:
  00E2: 5b 00 5c 00 00 00 1c 00 00 00 02 8f 09 00 00 27 09 00 00 00 02 8e 09 00 00 1d 00 00
        ; IF_EXPR  ; if !(g[2447] && g[2446]) goto L_0CC5F4 (else fallthrough; alternate target L_0CC5B4)
L_0CC5B4:
  00FE: af 00 20 00 00 00 01 52 08 00 00 04 71 02 00 00 01 00 00 00 00 03 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2130(*(uint32_t*)(&g[625] + (0)*4))
  011E: af 00 20 00 00 00 01 c6 08 00 00 01 a0 0f 00 00 01 02 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2246(4000, 2)
L_0CC5F4:
  013E: 68 00 06 03 00 00                          JMP            ; goto L_0CC8FA
L_0CC5FA:
  0144: 5b 00 f6 00 00 00 16 00 00 00 02 fe 13 00 00 02 81 01 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[385]) goto L_0CC6F0 (else fallthrough; alternate target L_0CC610)
L_0CC610:
  015A: af 00 12 00 00 00 04 81 01 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[385] = 0
  016C: af 00 20 00 00 00 01 3a 01 00 00 01 71 22 00 00 01 02 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_314(8817, 2)
  018C: af 00 2a 00 00 00 01 27 09 00 00 04 49 00 00 00 01 00 00 00 00 03 02 cd 03 00 00 01 04 00 00 00 0e 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2343(*(uint32_t*)(&g[73] + (0)*4), g[973], 4)
  01B6: af 00 2a 00 00 00 01 27 09 00 00 04 49 00 00 00 01 01 00 00 00 03 02 cd 03 00 00 01 04 00 00 00 0e 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2343(*(uint32_t*)(&g[73] + (1)*4), g[973], 4)
  01E0: af 00 2a 00 00 00 01 27 09 00 00 04 49 00 00 00 01 02 00 00 00 03 02 cd 03 00 00 01 04 00 00 00 0e 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2343(*(uint32_t*)(&g[73] + (2)*4), g[973], 4)
  020A: af 00 2a 00 00 00 01 27 09 00 00 04 49 00 00 00 01 03 00 00 00 03 02 cd 03 00 00 01 04 00 00 00 0e 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2343(*(uint32_t*)(&g[73] + (3)*4), g[973], 4)
  0234: 68 00 10 02 00 00                          JMP            ; goto L_0CC8FA
L_0CC6F0:
  023A: 5b 00 fc 00 00 00 1c 00 00 00 02 fe 13 00 00 04 fd 00 00 00 01 00 00 00 00 03 17 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[253] + (0)*4)) goto L_0CC7EC (else fallthrough; alternate target L_0CC70C)
L_0CC70C:
  0256: af 00 20 00 00 00 01 7e 20 00 00 01 03 00 00 00 01 02 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8318(3, 2)
  0276: af 00 12 00 00 00 04 90 09 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2448] = 1
  0288: 5b 00 26 00 00 00 10 00 00 00 02 8e 09 00 00 00
        ; IF_EXPR  ; if !(g[2446]) goto L_0CC764 (else fallthrough; alternate target L_0CC74E)
L_0CC74E:
  0298: af 00 16 00 00 00 01 7c 22 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8828()
L_0CC764:
  02AE: 5b 00 5c 00 00 00 1c 00 00 00 02 8f 09 00 00 27 09 00 00 00 02 8e 09 00 00 1d 00 00
        ; IF_EXPR  ; if !(g[2447] && g[2446]) goto L_0CC7C0 (else fallthrough; alternate target L_0CC780)
L_0CC780:
  02CA: af 00 20 00 00 00 01 52 08 00 00 04 71 02 00 00 01 00 00 00 00 03 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2130(*(uint32_t*)(&g[625] + (0)*4))
  02EA: af 00 20 00 00 00 01 c6 08 00 00 01 a0 0f 00 00 01 02 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2246(4000, 2)
L_0CC7C0:
  030A: af 00 18 00 00 00 04 fd 00 00 00 01 00 00 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[253] + 0*4) = 0
  0322: af 00 0e 00 00 00 04 c5 02 00 00 25 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[709]))--
  0330: 68 00 14 01 00 00                          JMP            ; goto L_0CC8FA
L_0CC7EC:
  0336: 5b 00 7c 00 00 00 16 00 00 00 02 fe 13 00 00 02 75 01 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[373]) goto L_0CC868 (else fallthrough; alternate target L_0CC802)
L_0CC802:
  034C: 5b 00 4e 00 00 00 34 00 00 00 02 5d 01 00 00 27 22 00 00 00 01 17 01 00 00 02 5d 01 00 00 01 2a 00 00 00 0d 02 00 00 00 02 00 00 00 01 01 00 00 00 17 1d 00
        ; IF_EXPR  ; if !(g[349] && GetProperty(g[349], 42) == 1) goto L_0CC850 (else fallthrough; alternate target L_0CC836)
L_0CC836:
  0380: af 00 1a 00 00 00 01 c9 08 00 00 01 a0 0f 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2249(4000)
L_0CC850:
  039A: af 00 12 00 00 00 04 75 01 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[373] = 0
  03AC: 68 00 98 00 00 00                          JMP            ; goto L_0CC8FA
L_0CC868:
  03B2: 5b 00 92 00 00 00 2a 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 73 00 00 00 0d 02 00 00 00 02 00 00 00 01 01 00 00 00 17 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 115) == 1) goto L_0CC8FA (else fallthrough; alternate target L_0CC892)
L_0CC892:
  03DC: 5b 00 68 00 00 00 5a 00 00 00 02 ff 13 00 00 01 64 00 00 00 19 26 0f 00 00 00 02 ff 13 00 00 01 d6 00 00 00 17 1e 26 0f 00 00 00 02 ff 13 00 00 01 e0 00 00 00 17 1e 26 0f 00 00 00 02 ff 13 00 00 01 dd 00 00 00 17 1e 26 0f 00 00 00 02 ff 13 00 00 01 e8 00 00 00 17 1e 00
        ; IF_EXPR  ; if !(l[1] < 100 || l[1] == 214 || l[1] == 224 || l[1] == 221 || l[1] == 232) goto L_0CC8FA (else fallthrough; alternate target L_0CC8EC)
L_0CC8EC:
  0436: af 00 0e 00 00 00 04 c5 02 00 00 25 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[709]))--
L_0CC8FA:
  0444: 5b 00 36 00 00 00 16 00 00 00 02 c5 02 00 00 01 00 00 00 00 18 00
        ; IF_EXPR  ; if !(g[709] <= 0) goto L_0CC930 (else fallthrough; alternate target L_0CC910)
L_0CC910:
  045A: af 00 20 00 00 00 01 7e 20 00 00 01 04 00 00 00 01 02 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8318(4, 2)
L_0CC930:
  047A: af 00 1a 00 00 00 01 05 00 00 00 02 fe 13 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_5(l[0])
