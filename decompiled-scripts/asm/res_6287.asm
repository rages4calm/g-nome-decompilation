; G-NOME script resource #6287 (script ordinal 1441)
; script-image virtual address (relative): 0x000820C0  size: 0x254 (596 bytes)
; file offset: 0x0009B775   chunk: 5   fileIndex: 0
; instructions: 26  tables: 0  covered: 596/596

  0000: af 00 12 00 00 00 04 fe 13 00 00 02 8e 13 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = g[5006]
  0012: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
L_0820E4:
  0024: e3 00 30 02 00 00 16 00 00 00 02 ff 13 00 00 01 08 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < 8) goto L_082314 (else fallthrough; alternate target L_0820FA)
L_0820FA:
  003A: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 01 b2 18 00 00 02 ff 13 00 00 01 00 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(6322, l[1], 0)
  0064: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 01 b2 18 00 00 02 ff 13 00 00 01 01 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(6322, l[1], 1)
  008E: af 00 2a 00 00 00 04 02 14 00 00 01 52 00 00 00 01 b2 18 00 00 02 ff 13 00 00 01 02 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(6322, l[1], 2)
  00B8: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 01 b2 18 00 00 02 ff 13 00 00 01 03 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(6322, l[1], 3)
  00E2: af 00 2a 00 00 00 04 04 14 00 00 01 52 00 00 00 01 b2 18 00 00 02 ff 13 00 00 01 04 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = ARRAY_GET(6322, l[1], 4)
  010C: af 00 2a 00 00 00 04 05 14 00 00 01 52 00 00 00 01 b2 18 00 00 02 ff 13 00 00 01 05 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = ARRAY_GET(6322, l[1], 5)
  0136: 5b 00 0a 01 00 00 28 00 00 00 02 fe 13 00 00 02 03 14 00 00 1a 27 0f 00 00 00 02 fe 13 00 00 02 05 14 00 00 18 1d 00 00
        ; IF_EXPR  ; if !(l[0] >= l[5] && l[0] <= l[7]) goto L_082300 (else fallthrough; alternate target L_08221E)
L_08221E:
  015E: af 00 18 00 00 00 04 06 14 00 00 02 29 08 00 00 02 ff 13 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[8] = g[2089] + l[1]
  0176: 5b 00 c8 00 00 00 1c 00 00 00 02 ff 13 00 00 02 29 08 00 00 12 01 14 00 00 00 19 00
        ; IF_EXPR  ; if !(l[1] + g[2089] < 20) goto L_0822FE (else fallthrough; alternate target L_082252)
L_082252:
  0192: 02 00                                      NOP            ; nop();
  0194: 5b 00 66 00 00 00 10 00 00 00 02 2d 08 00 00 00
        ; IF_EXPR  ; if !(g[2093]) goto L_0822BA (else fallthrough; alternate target L_082264)
L_082264:
  01A4: 5b 00 50 00 00 00 12 00 00 00 02 2e 08 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[2094])) goto L_0822B4 (else fallthrough; alternate target L_082276)
L_082276:
  01B6: af 00 12 00 00 00 04 2c 08 00 00 02 06 14 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2092] = l[8]
  01C8: af 00 16 00 00 00 01 8d 18 00 00 0e 0a 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6285()
  01DE: af 00 16 00 00 00 01 90 18 00 00 0e 0a 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6288()
L_0822B4:
  01F4: 68 00 44 00 00 00                          JMP            ; goto L_0822F8
L_0822BA:
  01FA: af 00 12 00 00 00 04 2c 08 00 00 02 06 14 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2092] = l[8]
  020C: af 00 16 00 00 00 01 8d 18 00 00 0e 0a 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6285()
  0222: af 00 16 00 00 00 01 91 18 00 00 0e 0a 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6289()
L_0822F8:
  0238: 68 00 08 00 00 00                          JMP            ; goto L_082300
L_0822FE:
  023E: 02 00                                      NOP            ; nop();
L_082300:
  0240: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  024E: 68 00 d6 fd ff ff                          JMP            ; goto L_0820E4
