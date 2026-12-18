; G-NOME script resource #1977 (script ordinal 474)
; script-image virtual address (relative): 0x00024106  size: 0x292 (658 bytes)
; file offset: 0x0003D7BB   chunk: 1   fileIndex: 0
; instructions: 23  tables: 0  covered: 658/658

  0000: 5b 00 1c 00 00 00 1a 00 00 00 01 8a 08 00 00 0e 02 00 00 00 00 00 00 00 10 00
        ; IF_EXPR  ; if !(!(script_2186())) goto L_024122 (else fallthrough; alternate target L_024120)
L_024120:
  001A: a2 00                                      RETURN         ; halt / return
L_024122:
  001C: af 00 3a 00 00 00 04 ff 13 00 00 01 e7 01 00 00 01 f0 09 00 00 01 f2 09 00 00 01 25 00 00 00 02 3e 07 00 00 01 02 00 00 00 12 02 41 07 00 00 0d 02 00 00 00 05 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = CheckActionState(2544, 2546, 37, g[1854] + 2, g[1857])
  0056: 5b 00 32 00 00 00 16 00 00 00 02 ff 13 00 00 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(l[1] == 1) goto L_02418E (else fallthrough; alternate target L_024172)
L_024172:
  006C: af 00 16 00 00 00 01 87 08 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2183()
  0082: 68 00 6c 00 00 00                          JMP            ; goto L_0241F4
L_02418E:
  0088: af 00 3a 00 00 00 04 fe 13 00 00 01 e7 01 00 00 01 f0 09 00 00 01 f2 09 00 00 01 24 00 00 00 02 3e 07 00 00 01 02 00 00 00 12 02 41 07 00 00 0d 02 00 00 00 05 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = CheckActionState(2544, 2546, 36, g[1854] + 2, g[1857])
  00C2: 5b 00 2c 00 00 00 16 00 00 00 02 fe 13 00 00 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == 1) goto L_0241F4 (else fallthrough; alternate target L_0241DE)
L_0241DE:
  00D8: af 00 16 00 00 00 01 86 08 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2182()
L_0241F4:
  00EE: af 00 3a 00 00 00 04 fe 13 00 00 01 e7 01 00 00 01 f0 09 00 00 01 f2 09 00 00 01 26 00 00 00 02 3e 07 00 00 01 02 00 00 00 12 02 41 07 00 00 0d 02 00 00 00 05 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = CheckActionState(2544, 2546, 38, g[1854] + 2, g[1857])
  0128: 5b 00 32 00 00 00 16 00 00 00 02 fe 13 00 00 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == 1) goto L_024260 (else fallthrough; alternate target L_024244)
L_024244:
  013E: af 00 16 00 00 00 01 80 08 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2176()
  0154: 68 00 6c 00 00 00                          JMP            ; goto L_0242C6
L_024260:
  015A: af 00 3a 00 00 00 04 ff 13 00 00 01 e7 01 00 00 01 f0 09 00 00 01 f2 09 00 00 01 27 00 00 00 02 3e 07 00 00 01 02 00 00 00 12 02 41 07 00 00 0d 02 00 00 00 05 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = CheckActionState(2544, 2546, 39, g[1854] + 2, g[1857])
  0194: 5b 00 2c 00 00 00 16 00 00 00 02 ff 13 00 00 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(l[1] == 1) goto L_0242C6 (else fallthrough; alternate target L_0242B0)
L_0242B0:
  01AA: af 00 16 00 00 00 01 81 08 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2177()
L_0242C6:
  01C0: af 00 3a 00 00 00 04 fe 13 00 00 01 e7 01 00 00 01 f0 09 00 00 01 f2 09 00 00 01 28 00 00 00 02 3e 07 00 00 01 02 00 00 00 12 02 41 07 00 00 0d 02 00 00 00 05 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = CheckActionState(2544, 2546, 40, g[1854] + 2, g[1857])
  01FA: 5b 00 32 00 00 00 16 00 00 00 02 fe 13 00 00 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == 1) goto L_024332 (else fallthrough; alternate target L_024316)
L_024316:
  0210: af 00 16 00 00 00 01 83 08 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2179()
  0226: 68 00 6c 00 00 00                          JMP            ; goto L_024398
L_024332:
  022C: af 00 3a 00 00 00 04 ff 13 00 00 01 e7 01 00 00 01 f0 09 00 00 01 f2 09 00 00 01 29 00 00 00 02 3e 07 00 00 01 02 00 00 00 12 02 41 07 00 00 0d 02 00 00 00 05 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = CheckActionState(2544, 2546, 41, g[1854] + 2, g[1857])
  0266: 5b 00 2c 00 00 00 16 00 00 00 02 ff 13 00 00 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(l[1] == 1) goto L_024398 (else fallthrough; alternate target L_024382)
L_024382:
  027C: af 00 16 00 00 00 01 84 08 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2180()
