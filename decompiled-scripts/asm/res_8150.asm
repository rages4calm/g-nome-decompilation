; G-NOME script resource #8150 (script ordinal 1733)
; script-image virtual address (relative): 0x000BADC0  size: 0x3FA (1018 bytes)
; file offset: 0x000D4475   chunk: 7   fileIndex: 0
; instructions: 35  tables: 0  covered: 1018/1018

  0000: af 00 24 00 00 00 01 ce 00 00 00 01 db 1f 00 00 01 12 00 00 00 01 00 00 00 00 0d 07 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8155, 18, 0)
  0024: af 00 26 00 00 00 01 7c 17 00 00 01 28 00 00 00 0f 01 78 00 00 00 01 d7 1f 00 00 0e 07 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6012(-40, 120, 8151)
  004A: af 00 26 00 00 00 01 82 17 00 00 01 8c 00 00 00 0f 01 78 00 00 00 01 d8 1f 00 00 0e 07 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6018(-140, 120, 8152)
  0070: af 00 2a 00 00 00 04 5e 09 00 00 01 52 00 00 00 01 b3 1f 00 00 02 68 09 00 00 02 69 09 00 00 0d 07 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2398] = ARRAY_GET(8115, g[2408], g[2409])
  009A: 5b 00 60 03 00 00 16 00 00 00 02 5e 09 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(g[2398] != 0) goto L_0BB1BA (else fallthrough; alternate target L_0BAE70)
L_0BAE70:
  00B0: af 00 26 00 00 00 04 fe 13 00 00 01 44 00 00 00 02 5e 09 00 00 01 00 00 00 00 0d 07 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = ARRAY_HEADER_FIELD(g[2398], 0)
  00D6: 5b 00 28 00 00 00 16 00 00 00 02 6b 09 00 00 02 fe 13 00 00 1a 00
        ; IF_EXPR  ; if !(g[2411] >= l[0]) goto L_0BAEBE (else fallthrough; alternate target L_0BAEAC)
L_0BAEAC:
  00EC: af 00 12 00 00 00 04 6b 09 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2411] = 0
L_0BAEBE:
  00FE: af 00 16 00 00 00 01 d9 1f 00 00 0e 07 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8153()
  0114: af 00 2a 00 00 00 04 6a 09 00 00 01 52 00 00 00 02 5e 09 00 00 02 6b 09 00 00 01 00 00 00 00 0d 07 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2410] = ARRAY_GET(g[2398], g[2411], 0)
  013E: 5b 00 2e 00 00 00 16 00 00 00 02 68 09 00 00 01 03 00 00 00 17 00
        ; IF_EXPR  ; if !(g[2408] == 3) goto L_0BAF2C (else fallthrough; alternate target L_0BAF14)
L_0BAF14:
  0154: af 00 12 00 00 00 04 5d 09 00 00 01 31 17 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2397] = 5937
  0166: 68 00 18 00 00 00                          JMP            ; goto L_0BAF3E
L_0BAF2C:
  016C: af 00 12 00 00 00 04 5d 09 00 00 01 d3 16 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2397] = 5843
L_0BAF3E:
  017E: af 00 26 00 00 00 04 5c 09 00 00 01 dd 09 00 00 02 6a 09 00 00 02 5d 09 00 00 0e 07 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: g[2396] = script_2525(g[2410], g[2397])
  01A4: 5b 00 56 02 00 00 16 00 00 00 02 5c 09 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(g[2396] != 0) goto L_0BB1BA (else fallthrough; alternate target L_0BAF7A)
L_0BAF7A:
  01BA: af 00 2a 00 00 00 04 04 14 00 00 01 52 00 00 00 02 5e 09 00 00 02 6b 09 00 00 01 01 00 00 00 0d 07 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = ARRAY_GET(g[2398], g[2411], 1)
  01E4: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 02 5e 09 00 00 02 6b 09 00 00 01 02 00 00 00 0d 07 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(g[2398], g[2411], 2)
  020E: af 00 2a 00 00 00 04 6d 09 00 00 01 52 00 00 00 02 5e 09 00 00 02 6b 09 00 00 01 03 00 00 00 0d 07 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2413] = ARRAY_GET(g[2398], g[2411], 3)
  0238: af 00 12 00 00 00 04 70 09 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2416] = 0
  024A: 5b 00 5a 00 00 00 22 00 00 00 02 04 14 00 00 01 00 00 00 00 1b 27 0a 00 00 00 02 44 08 00 00 10 1d 00
        ; IF_EXPR  ; if !(l[6] > 0 && !(g[2116])) goto L_0BB064 (else fallthrough; alternate target L_0BB02C)
L_0BB02C:
  026C: af 00 38 00 00 00 01 d4 01 00 00 02 04 14 00 00 01 10 27 00 00 01 00 00 00 00 01 00 00 00 00 01 aa 08 00 00 01 d0 07 00 00 01 01 00 00 00 0d 07 00 00 00 07 00 00 00 00
        ; EVAL_EXPR  ; eval: DSPlayWave(l[6], 10000, 0, 0, 2218, 2000, 1)
L_0BB064:
  02A4: 5b 00 42 00 00 00 16 00 00 00 02 6c 09 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(g[2412] != 0) goto L_0BB0A6 (else fallthrough; alternate target L_0BB07A)
L_0BB07A:
  02BA: af 00 1a 00 00 00 01 db 01 00 00 02 6c 09 00 00 0d 07 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DSUnloadWave(g[2412])
  02D4: af 00 12 00 00 00 04 6c 09 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2412] = 0
L_0BB0A6:
  02E6: af 00 12 00 00 00 04 6c 09 00 00 02 04 14 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2412] = l[6]
  02F8: af 00 26 00 00 00 04 62 09 00 00 01 17 01 00 00 02 5c 09 00 00 01 27 00 00 00 0d 07 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: g[2402] = GetProperty(g[2396], 39)
  031E: 5b 00 42 00 00 00 16 00 00 00 02 03 14 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(l[5] == 0) goto L_0BB120 (else fallthrough; alternate target L_0BB0F4)
L_0BB0F4:
  0334: af 00 26 00 00 00 04 63 09 00 00 01 17 01 00 00 02 5c 09 00 00 01 63 00 00 00 0d 07 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: g[2403] = GetProperty(g[2396], 99)
  035A: 68 00 18 00 00 00                          JMP            ; goto L_0BB132
L_0BB120:
  0360: af 00 12 00 00 00 04 63 09 00 00 02 03 14 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2403] = l[5]
L_0BB132:
  0372: af 00 26 00 00 00 04 64 09 00 00 01 17 01 00 00 02 5c 09 00 00 01 37 00 00 00 0d 07 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: g[2404] = GetProperty(g[2396], 55)
  0398: af 00 26 00 00 00 04 65 09 00 00 01 17 01 00 00 02 5c 09 00 00 01 38 00 00 00 0d 07 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: g[2405] = GetProperty(g[2396], 56)
  03BE: af 00 26 00 00 00 04 66 09 00 00 01 17 01 00 00 02 5c 09 00 00 01 39 00 00 00 0d 07 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: g[2406] = GetProperty(g[2396], 57)
  03E4: af 00 16 00 00 00 01 da 1f 00 00 0e 07 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8154()
