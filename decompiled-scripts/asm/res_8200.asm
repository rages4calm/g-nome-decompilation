; G-NOME script resource #8200 (script ordinal 1740)
; script-image virtual address (relative): 0x000BC690  size: 0x3AE (942 bytes)
; file offset: 0x000D5D45   chunk: 7   fileIndex: 0
; instructions: 33  tables: 0  covered: 942/942

  0000: af 00 24 00 00 00 01 ce 00 00 00 01 0e 20 00 00 01 12 00 00 00 01 00 00 00 00 0d 07 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8206, 18, 0)
  0024: af 00 2a 00 00 00 04 5e 09 00 00 01 52 00 00 00 01 b3 1f 00 00 02 68 09 00 00 02 69 09 00 00 0d 07 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2398] = ARRAY_GET(8115, g[2408], g[2409])
  004E: 5b 00 60 03 00 00 16 00 00 00 02 5e 09 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(g[2398] != 0) goto L_0BCA3E (else fallthrough; alternate target L_0BC6F4)
L_0BC6F4:
  0064: af 00 26 00 00 00 04 fe 13 00 00 01 44 00 00 00 02 5e 09 00 00 01 00 00 00 00 0d 07 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = ARRAY_HEADER_FIELD(g[2398], 0)
  008A: 5b 00 28 00 00 00 16 00 00 00 02 6b 09 00 00 02 fe 13 00 00 1a 00
        ; IF_EXPR  ; if !(g[2411] >= l[0]) goto L_0BC742 (else fallthrough; alternate target L_0BC730)
L_0BC730:
  00A0: af 00 12 00 00 00 04 6b 09 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2411] = 0
L_0BC742:
  00B2: af 00 16 00 00 00 01 0b 20 00 00 0e 07 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8203()
  00C8: af 00 2a 00 00 00 04 6a 09 00 00 01 52 00 00 00 02 5e 09 00 00 02 6b 09 00 00 01 00 00 00 00 0d 07 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2410] = ARRAY_GET(g[2398], g[2411], 0)
  00F2: 5b 00 2e 00 00 00 16 00 00 00 02 68 09 00 00 01 03 00 00 00 17 00
        ; IF_EXPR  ; if !(g[2408] == 3) goto L_0BC7B0 (else fallthrough; alternate target L_0BC798)
L_0BC798:
  0108: af 00 12 00 00 00 04 5d 09 00 00 01 31 17 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2397] = 5937
  011A: 68 00 18 00 00 00                          JMP            ; goto L_0BC7C2
L_0BC7B0:
  0120: af 00 12 00 00 00 04 5d 09 00 00 01 d3 16 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2397] = 5843
L_0BC7C2:
  0132: af 00 26 00 00 00 04 5c 09 00 00 01 dd 09 00 00 02 6a 09 00 00 02 5d 09 00 00 0e 07 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: g[2396] = script_2525(g[2410], g[2397])
  0158: 5b 00 56 02 00 00 16 00 00 00 02 5c 09 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(g[2396] != 0) goto L_0BCA3E (else fallthrough; alternate target L_0BC7FE)
L_0BC7FE:
  016E: af 00 2a 00 00 00 04 04 14 00 00 01 52 00 00 00 02 5e 09 00 00 02 6b 09 00 00 01 01 00 00 00 0d 07 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = ARRAY_GET(g[2398], g[2411], 1)
  0198: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 02 5e 09 00 00 02 6b 09 00 00 01 02 00 00 00 0d 07 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(g[2398], g[2411], 2)
  01C2: af 00 2a 00 00 00 04 6d 09 00 00 01 52 00 00 00 02 5e 09 00 00 02 6b 09 00 00 01 03 00 00 00 0d 07 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2413] = ARRAY_GET(g[2398], g[2411], 3)
  01EC: af 00 12 00 00 00 04 70 09 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2416] = 0
  01FE: 5b 00 5a 00 00 00 22 00 00 00 02 04 14 00 00 01 00 00 00 00 1b 27 0a 00 00 00 02 44 08 00 00 10 1d 00
        ; IF_EXPR  ; if !(l[6] > 0 && !(g[2116])) goto L_0BC8E8 (else fallthrough; alternate target L_0BC8B0)
L_0BC8B0:
  0220: af 00 38 00 00 00 01 d4 01 00 00 02 04 14 00 00 01 10 27 00 00 01 00 00 00 00 01 00 00 00 00 01 aa 08 00 00 01 d0 07 00 00 01 01 00 00 00 0d 07 00 00 00 07 00 00 00 00
        ; EVAL_EXPR  ; eval: DSPlayWave(l[6], 10000, 0, 0, 2218, 2000, 1)
L_0BC8E8:
  0258: 5b 00 42 00 00 00 16 00 00 00 02 6c 09 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(g[2412] != 0) goto L_0BC92A (else fallthrough; alternate target L_0BC8FE)
L_0BC8FE:
  026E: af 00 1a 00 00 00 01 db 01 00 00 02 6c 09 00 00 0d 07 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DSUnloadWave(g[2412])
  0288: af 00 12 00 00 00 04 6c 09 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2412] = 0
L_0BC92A:
  029A: af 00 12 00 00 00 04 6c 09 00 00 02 04 14 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2412] = l[6]
  02AC: af 00 26 00 00 00 04 62 09 00 00 01 17 01 00 00 02 5c 09 00 00 01 27 00 00 00 0d 07 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: g[2402] = GetProperty(g[2396], 39)
  02D2: 5b 00 42 00 00 00 16 00 00 00 02 03 14 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(l[5] == 0) goto L_0BC9A4 (else fallthrough; alternate target L_0BC978)
L_0BC978:
  02E8: af 00 26 00 00 00 04 63 09 00 00 01 17 01 00 00 02 5c 09 00 00 01 63 00 00 00 0d 07 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: g[2403] = GetProperty(g[2396], 99)
  030E: 68 00 18 00 00 00                          JMP            ; goto L_0BC9B6
L_0BC9A4:
  0314: af 00 12 00 00 00 04 63 09 00 00 02 03 14 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2403] = l[5]
L_0BC9B6:
  0326: af 00 26 00 00 00 04 64 09 00 00 01 17 01 00 00 02 5c 09 00 00 01 37 00 00 00 0d 07 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: g[2404] = GetProperty(g[2396], 55)
  034C: af 00 26 00 00 00 04 65 09 00 00 01 17 01 00 00 02 5c 09 00 00 01 38 00 00 00 0d 07 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: g[2405] = GetProperty(g[2396], 56)
  0372: af 00 26 00 00 00 04 66 09 00 00 01 17 01 00 00 02 5c 09 00 00 01 39 00 00 00 0d 07 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: g[2406] = GetProperty(g[2396], 57)
  0398: af 00 16 00 00 00 01 0c 20 00 00 0e 07 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8204()
