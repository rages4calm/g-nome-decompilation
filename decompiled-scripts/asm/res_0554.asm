; G-NOME script resource #554 (script ordinal 159)
; script-image virtual address (relative): 0x0000B48C  size: 0x2DA (730 bytes)
; file offset: 0x00024B41   chunk: 0   fileIndex: 0
; instructions: 28  tables: 0  covered: 730/730

  0000: af 00 20 00 00 00 04 fe 13 00 00 01 12 01 00 00 01 00 00 00 00 0d 01 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = GetFrameRate(0)
  0020: af 00 20 00 00 00 04 ff 13 00 00 01 12 01 00 00 01 01 00 00 00 0d 02 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = GetFrameRate(1)
  0040: af 00 20 00 00 00 04 00 14 00 00 01 12 01 00 00 01 02 00 00 00 0d 03 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = GetFrameRate(2)
  0060: af 00 20 00 00 00 04 01 14 00 00 01 12 01 00 00 01 03 00 00 00 0d 04 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = GetFrameRate(3)
  0080: af 00 20 00 00 00 04 02 14 00 00 01 12 01 00 00 01 04 00 00 00 0d 05 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = GetFrameRate(4)
  00A0: 5b 00 2a 00 00 00 16 00 00 00 02 01 14 00 00 02 ea 04 00 00 19 00
        ; IF_EXPR  ; if !(l[3] < g[1258]) goto L_00B556 (else fallthrough; alternate target L_00B542)
L_00B542:
  00B6: af 00 14 00 00 00 04 01 14 00 00 28 01 10 27 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[3] = &l[3] + 10000
L_00B556:
  00CA: af 00 18 00 00 00 04 01 14 00 00 02 01 14 00 00 02 ea 04 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[3] = l[3] - g[1258]
  00E2: af 00 14 00 00 00 04 02 14 00 00 28 02 eb 04 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[4] = &l[4] - g[1259]
  00F6: af 00 20 00 00 00 04 eb 04 00 00 01 12 01 00 00 01 03 00 00 00 0d 05 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1259] = GetFrameRate(3)
  0116: 5b 00 5e 00 00 00 16 00 00 00 02 fe 13 00 00 02 e7 04 00 00 1c 00
        ; IF_EXPR  ; if !(l[0] != g[1255]) goto L_00B600 (else fallthrough; alternate target L_00B5B8)
L_00B5B8:
  012C: af 00 18 00 00 00 04 df 04 00 00 02 fe 13 00 00 01 0a 00 00 00 15 08 00
        ; EVAL_EXPR  ; eval: g[1247] = l[0] / 10
  0144: af 00 1e 00 00 00 04 e0 04 00 00 02 fe 13 00 00 01 0a 00 00 00 16 01 0a 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: g[1248] = l[0] % 10 + 10
  0162: af 00 12 00 00 00 04 e7 04 00 00 02 fe 13 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1255] = l[0]
L_00B600:
  0174: 5b 00 82 00 00 00 16 00 00 00 02 02 14 00 00 02 e9 04 00 00 1c 00
        ; IF_EXPR  ; if !(l[4] != g[1257]) goto L_00B682 (else fallthrough; alternate target L_00B616)
L_00B616:
  018A: af 00 18 00 00 00 04 e1 04 00 00 02 02 14 00 00 01 64 00 00 00 15 08 00
        ; EVAL_EXPR  ; eval: g[1249] = l[4] / 100
  01A2: af 00 24 00 00 00 04 e2 04 00 00 02 02 14 00 00 01 0a 00 00 00 15 01 0a 00 00 00 16 01 0a 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: g[1250] = l[4] / 10 % 10 + 10
  01C6: af 00 1e 00 00 00 04 e3 04 00 00 02 02 14 00 00 01 0a 00 00 00 16 01 14 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: g[1251] = l[4] % 10 + 20
  01E4: af 00 12 00 00 00 04 e9 04 00 00 02 02 14 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1257] = l[4]
L_00B682:
  01F6: 5b 00 82 00 00 00 16 00 00 00 02 00 14 00 00 02 e8 04 00 00 1c 00
        ; IF_EXPR  ; if !(l[2] != g[1256]) goto L_00B704 (else fallthrough; alternate target L_00B698)
L_00B698:
  020C: af 00 18 00 00 00 04 e4 04 00 00 02 00 14 00 00 01 64 00 00 00 15 08 00
        ; EVAL_EXPR  ; eval: g[1252] = l[2] / 100
  0224: af 00 24 00 00 00 04 e5 04 00 00 02 00 14 00 00 01 0a 00 00 00 15 01 0a 00 00 00 16 01 0a 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: g[1253] = l[2] / 10 % 10 + 10
  0248: af 00 1e 00 00 00 04 e6 04 00 00 02 00 14 00 00 01 0a 00 00 00 16 01 14 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: g[1254] = l[2] % 10 + 20
  0266: af 00 12 00 00 00 04 e8 04 00 00 02 00 14 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1256] = l[2]
L_00B704:
  0278: af 00 20 00 00 00 04 ea 04 00 00 01 12 01 00 00 01 03 00 00 00 0d 05 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1258] = GetFrameRate(3)
  0298: 5b 00 2a 00 00 00 16 00 00 00 02 eb 04 00 00 02 ea 04 00 00 1b 00
        ; IF_EXPR  ; if !(g[1259] > g[1258]) goto L_00B74E (else fallthrough; alternate target L_00B73A)
L_00B73A:
  02AE: af 00 14 00 00 00 04 eb 04 00 00 28 01 10 27 00 00 13 08 00
        ; EVAL_EXPR  ; eval: g[1259] = &g[1259] - 10000
L_00B74E:
  02C2: af 00 18 00 00 00 04 eb 04 00 00 02 ea 04 00 00 02 eb 04 00 00 13 08 00
        ; EVAL_EXPR  ; eval: g[1259] = g[1258] - g[1259]
