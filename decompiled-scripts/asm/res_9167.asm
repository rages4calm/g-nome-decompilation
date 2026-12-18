; G-NOME script resource #9167 (script ordinal 2145)
; script-image virtual address (relative): 0x000E5364  size: 0x2B6 (694 bytes)
; file offset: 0x000FEA19   chunk: 9   fileIndex: 0
; instructions: 30  tables: 0  covered: 694/694

  0000: 5b 00 4c 00 00 00 16 00 00 00 02 4c 07 00 00 01 84 03 00 00 1b 00
        ; IF_EXPR  ; if !(g[1868] > 900) goto L_0E53B0 (else fallthrough; alternate target L_0E537A)
L_0E537A:
  0016: af 00 20 00 00 00 01 7e 20 00 00 01 09 00 00 00 01 02 00 00 00 0e 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8318(9, 2)
  0036: af 00 16 00 00 00 01 c5 08 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2245()
L_0E53B0:
  004C: 5b 00 6a 00 00 00 2a 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 36 00 00 00 0d 01 00 00 00 02 00 00 00 01 03 00 00 00 17 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 54) == 3) goto L_0E541A (else fallthrough; alternate target L_0E53DA)
L_0E53DA:
  0076: af 00 0e 00 00 00 04 c4 02 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[708]))++
  0084: 5b 00 2c 00 00 00 16 00 00 00 02 c4 02 00 00 02 b8 09 00 00 1a 00
        ; IF_EXPR  ; if !(g[708] >= g[2488]) goto L_0E5414 (else fallthrough; alternate target L_0E53FE)
L_0E53FE:
  009A: af 00 16 00 00 00 01 c7 08 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2247()
L_0E5414:
  00B0: 68 00 b4 00 00 00                          JMP            ; goto L_0E54C8
L_0E541A:
  00B6: 5b 00 ae 00 00 00 2a 00 00 00 01 21 08 00 00 02 fe 13 00 00 01 36 00 00 00 0e 01 00 00 00 02 00 00 00 01 00 00 00 00 17 00 00
        ; IF_EXPR  ; if !(script_2081(l[0], 54) == 0) goto L_0E54C8 (else fallthrough; alternate target L_0E5444)
L_0E5444:
  00E0: af 00 0e 00 00 00 04 b7 09 00 00 25 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[2487]))--
  00EE: 5b 00 76 00 00 00 40 00 00 00 02 b7 09 00 00 01 00 00 00 00 18 27 28 00 00 00 02 5d 01 00 00 10 26 1c 00 00 00 01 17 01 00 00 02 5d 01 00 00 01 2a 00 00 00 0d 01 00 00 00 02 00 00 00 1e 1d 00
        ; IF_EXPR  ; if !(g[2487] <= 0 && (!(g[349]) || GetProperty(g[349], 42))) goto L_0E54C8 (else fallthrough; alternate target L_0E5492)
L_0E5492:
  012E: af 00 20 00 00 00 01 7e 20 00 00 01 09 00 00 00 01 02 00 00 00 0e 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8318(9, 2)
  014E: af 00 16 00 00 00 01 c5 08 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2245()
L_0E54C8:
  0164: 5b 00 2e 00 00 00 16 00 00 00 02 fe 13 00 00 02 a3 01 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[419]) goto L_0E54F6 (else fallthrough; alternate target L_0E54DE)
L_0E54DE:
  017A: af 00 12 00 00 00 04 a3 01 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[419] = 0
  018C: 68 00 2a 01 00 00                          JMP            ; goto L_0E561A
L_0E54F6:
  0192: 5b 00 2e 00 00 00 16 00 00 00 02 fe 13 00 00 02 5d 01 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[349]) goto L_0E5524 (else fallthrough; alternate target L_0E550C)
L_0E550C:
  01A8: af 00 12 00 00 00 04 5d 01 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[349] = 0
  01BA: 68 00 fc 00 00 00                          JMP            ; goto L_0E561A
L_0E5524:
  01C0: 5b 00 3c 00 00 00 1c 00 00 00 02 fe 13 00 00 04 0d 00 00 00 01 06 00 00 00 03 17 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[13] + (6)*4)) goto L_0E5560 (else fallthrough; alternate target L_0E5540)
L_0E5540:
  01DC: af 00 1a 00 00 00 01 d1 23 00 00 01 06 00 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_9169(6)
  01F6: 68 00 c0 00 00 00                          JMP            ; goto L_0E561A
L_0E5560:
  01FC: 5b 00 3c 00 00 00 1c 00 00 00 02 fe 13 00 00 04 0d 00 00 00 01 07 00 00 00 03 17 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[13] + (7)*4)) goto L_0E559C (else fallthrough; alternate target L_0E557C)
L_0E557C:
  0218: af 00 1a 00 00 00 01 d1 23 00 00 01 07 00 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_9169(7)
  0232: 68 00 84 00 00 00                          JMP            ; goto L_0E561A
L_0E559C:
  0238: 5b 00 44 00 00 00 28 00 00 00 02 fe 13 00 00 02 05 00 00 00 17 26 0f 00 00 00 02 fe 13 00 00 02 02 00 00 00 17 1e 00 00
        ; IF_EXPR  ; if !(l[0] == g[5] || l[0] == g[2]) goto L_0E55E0 (else fallthrough; alternate target L_0E55C4)
L_0E55C4:
  0260: af 00 16 00 00 00 01 c7 08 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2247()
  0276: 68 00 40 00 00 00                          JMP            ; goto L_0E561A
L_0E55E0:
  027C: 5b 00 3a 00 00 00 20 00 00 00 01 02 00 00 00 02 fe 13 00 00 0e 01 00 00 00 01 00 00 00 10 00 00
        ; IF_EXPR  ; if !(!(script_2(l[0]))) goto L_0E561A (else fallthrough; alternate target L_0E5600)
L_0E5600:
  029C: af 00 1a 00 00 00 01 03 00 00 00 02 fe 13 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_3(l[0])
