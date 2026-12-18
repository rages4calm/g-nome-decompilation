; G-NOME script resource #2541 (script ordinal 868)
; script-image virtual address (relative): 0x0004B058  size: 0x262 (610 bytes)
; file offset: 0x0006470D   chunk: 3   fileIndex: 0
; instructions: 20  tables: 0  covered: 610/610

  0000: 5b 00 62 02 00 00 10 00 00 00 02 38 07 00 00 00
        ; IF_EXPR  ; if !(g[1848]) goto L_04B2BA (else fallthrough; alternate target L_04B068)
L_04B068:
  0010: 5b 00 52 02 00 00 3a 00 00 00 02 ff 13 00 00 01 00 00 00 00 1b 27 22 00 00 00 02 ff 13 00 00 01 44 00 00 00 02 38 07 00 00 01 00 00 00 00 0d 03 00 00 00 02 00 00 00 19 1d 00
        ; IF_EXPR  ; if !(l[1] > 0 && l[1] < ARRAY_HEADER_FIELD(g[1848], 0)) goto L_04B2BA (else fallthrough; alternate target L_04B0A2)
L_04B0A2:
  004A: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 02 38 07 00 00 02 ff 13 00 00 01 02 00 00 00 0d 04 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(g[1848], l[1], 2)
  0074: af 00 2a 00 00 00 04 02 14 00 00 01 52 00 00 00 02 38 07 00 00 02 ff 13 00 00 01 03 00 00 00 0d 05 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(g[1848], l[1], 3)
  009E: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 02 38 07 00 00 02 ff 13 00 00 01 04 00 00 00 0d 06 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(g[1848], l[1], 4)
  00C8: 5b 00 2e 00 00 00 16 00 00 00 02 03 14 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(l[5] == 0) goto L_04B14E (else fallthrough; alternate target L_04B136)
L_04B136:
  00DE: af 00 12 00 00 00 04 04 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = 0
  00F0: 68 00 18 00 00 00                          JMP            ; goto L_04B160
L_04B14E:
  00F6: af 00 12 00 00 00 04 04 14 00 00 02 36 07 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = g[1846]
L_04B160:
  0108: af 00 1a 00 00 00 01 b1 01 00 00 02 fe 13 00 00 0e 07 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_433(l[0])
  0122: af 00 2a 00 00 00 01 72 01 00 00 02 fe 13 00 00 02 01 14 00 00 02 04 14 00 00 02 02 14 00 00 0d 07 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetPosition(l[0], l[3], l[6], l[4])
  014C: af 00 26 00 00 00 04 05 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 10 00 00 00 0d 08 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[7] = GetProperty(l[0], 16)
  0172: af 00 12 00 00 00 04 06 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[8] = 0
  0184: 5b 00 36 00 00 00 10 00 00 00 02 05 14 00 00 00
        ; IF_EXPR  ; if !(l[7]) goto L_04B212 (else fallthrough; alternate target L_04B1EC)
L_04B1EC:
  0194: af 00 26 00 00 00 04 06 14 00 00 01 2e 01 00 00 02 05 14 00 00 01 00 00 00 00 0d 09 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[8] = ListGetElem(l[7], 0)
L_04B212:
  01BA: af 00 2a 00 00 00 01 c1 00 00 00 02 38 07 00 00 02 fe 13 00 00 02 ff 13 00 00 01 01 00 00 00 0d 09 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(g[1848], l[0], l[1], 1)
  01E4: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 0b 00 00 00 02 ff 13 00 00 0d 09 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 11, l[1])
  0208: 5b 00 5a 00 00 00 10 00 00 00 02 06 14 00 00 00
        ; IF_EXPR  ; if !(l[8]) goto L_04B2BA (else fallthrough; alternate target L_04B270)
L_04B270:
  0218: af 00 2a 00 00 00 01 c6 01 00 00 02 06 14 00 00 02 01 14 00 00 02 04 14 00 00 02 02 14 00 00 0d 09 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetHotSpotXYZ(l[8], l[3], l[6], l[4])
  0242: af 00 20 00 00 00 01 b0 01 00 00 02 fe 13 00 00 02 00 14 00 00 0e 09 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_432(l[0], l[2])
