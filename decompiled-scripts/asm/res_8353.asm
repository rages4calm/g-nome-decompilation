; G-NOME script resource #8353 (script ordinal 1805)
; script-image virtual address (relative): 0x000C2160  size: 0x264 (612 bytes)
; file offset: 0x000DB815   chunk: 7   fileIndex: 0
; instructions: 21  tables: 0  covered: 612/612

  0000: 5b 00 58 02 00 00 32 00 00 00 02 00 14 00 00 26 0f 00 00 00 02 fe 13 00 00 02 06 08 00 00 1c 1e 26 0f 00 00 00 02 07 08 00 00 01 00 00 00 00 1a 1e 00
        ; IF_EXPR  ; if !(l[2] || l[0] != g[2054] || g[2055] >= 0) goto L_0C23B8 (else fallthrough; alternate target L_0C2192)
L_0C2192:
  0032: af 00 16 00 00 00 01 96 20 00 00 0e 05 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8342()
  0048: 5b 00 4a 00 00 00 12 00 00 00 02 44 08 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[2116])) goto L_0C21F2 (else fallthrough; alternate target L_0C21BA)
L_0C21BA:
  005A: af 00 38 00 00 00 01 d4 01 00 00 01 d4 20 00 00 01 10 27 00 00 01 00 00 00 00 01 00 00 00 00 01 aa 08 00 00 01 d0 07 00 00 01 01 00 00 00 0d 05 00 00 00 07 00 00 00 00
        ; EVAL_EXPR  ; eval: DSPlayWave(8404, 10000, 0, 0, 2218, 2000, 1)
L_0C21F2:
  0092: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 01 a3 21 00 00 02 05 08 00 00 01 00 00 00 00 0d 05 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(8611, g[2053], 0)
  00BC: 5b 00 ae 00 00 00 16 00 00 00 02 06 08 00 00 01 00 00 00 00 1a 00
        ; IF_EXPR  ; if !(g[2054] >= 0) goto L_0C22CA (else fallthrough; alternate target L_0C2232)
L_0C2232:
  00D2: 5b 00 40 00 00 00 2a 00 00 00 02 ff 13 00 00 26 18 00 00 00 01 e1 00 00 00 01 81 21 00 00 0d 05 00 00 00 01 00 00 00 10 1e 00
        ; IF_EXPR  ; if !(l[1] || !(SPRITE_IS_VISIBLE(8577))) goto L_0C2272 (else fallthrough; alternate target L_0C225C)
L_0C225C:
  00FC: af 00 16 00 00 00 01 77 20 00 00 0e 05 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8311()
L_0C2272:
  0112: af 00 2a 00 00 00 04 02 14 00 00 01 52 00 00 00 02 01 14 00 00 02 06 08 00 00 01 01 00 00 00 0d 05 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(l[3], g[2054], 1)
  013C: af 00 2e 00 00 00 01 ce 00 00 00 02 02 14 00 00 01 01 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 0d 05 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[4], 1, 0, 0, 0)
L_0C22CA:
  016A: 5b 00 38 00 00 00 22 00 00 00 02 07 08 00 00 01 00 00 00 00 1a 27 09 00 00 00 02 ff 13 00 00 1d 00 00
        ; IF_EXPR  ; if !(g[2055] >= 0 && l[1]) goto L_0C2302 (else fallthrough; alternate target L_0C22EC)
L_0C22EC:
  018C: af 00 16 00 00 00 01 77 20 00 00 0e 05 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8311()
L_0C2302:
  01A2: af 00 12 00 00 00 04 06 08 00 00 02 fe 13 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2054] = l[0]
  01B4: af 00 14 00 00 00 04 07 08 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: g[2055] = -1
  01C8: af 00 2a 00 00 00 04 02 14 00 00 01 52 00 00 00 02 01 14 00 00 02 06 08 00 00 01 01 00 00 00 0d 05 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(l[3], g[2054], 1)
  01F2: af 00 2e 00 00 00 01 ce 00 00 00 02 02 14 00 00 01 01 00 00 00 01 00 00 00 00 01 01 00 00 00 01 00 00 00 00 0d 05 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[4], 1, 0, 1, 0)
  0220: 5b 00 26 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_0C23A6 (else fallthrough; alternate target L_0C2390)
L_0C2390:
  0230: af 00 16 00 00 00 01 76 20 00 00 0e 05 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8310()
L_0C23A6:
  0246: a1 00 0c 00 00 00 01 01 00 00 00 00        RETURN_EXPR    ; return expr: 1
  0252: 68 00 12 00 00 00                          JMP            ; goto L_0C23C4
L_0C23B8:
  0258: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
