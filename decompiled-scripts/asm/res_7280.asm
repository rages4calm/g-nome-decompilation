; G-NOME script resource #7280 (script ordinal 1544)
; script-image virtual address (relative): 0x0009D894  size: 0x184 (388 bytes)
; file offset: 0x000B6F49   chunk: 6   fileIndex: 0
; instructions: 16  tables: 0  covered: 388/388

  0000: af 00 42 00 00 00 01 51 01 00 00 02 6c 08 00 00 02 6d 08 00 00 02 72 08 00 00 01 00 00 00 00 02 6e 08 00 00 02 6f 08 00 00 02 70 08 00 00 02 62 08 00 00 02 48 08 00 00 0d 05 00 00 00 09 00 00 00 00
        ; EVAL_EXPR  ; eval: RenderToBitmap(g[2156], g[2157], g[2162], 0, g[2158], g[2159], g[2160], g[2146], g[2120])
  0042: af 00 2a 00 00 00 01 ce 00 00 00 02 62 08 00 00 01 07 00 00 00 01 00 00 00 00 01 01 00 00 00 0d 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2146], 7, 0, 1)
  006C: af 00 20 00 00 00 01 ce 00 00 00 02 62 08 00 00 01 08 00 00 00 0d 05 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2146], 8)
  008C: af 00 24 00 00 00 01 ce 00 00 00 02 62 08 00 00 01 12 00 00 00 01 00 00 00 00 0d 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2146], 18, 0)
  00B0: af 00 14 00 00 00 04 48 08 00 00 28 01 c8 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: g[2120] = &g[2120] + 200
  00C4: 5b 00 36 00 00 00 16 00 00 00 02 48 08 00 00 01 50 46 00 00 1b 00
        ; IF_EXPR  ; if !(g[2120] > 18000) goto L_09D98E (else fallthrough; alternate target L_09D96E)
L_09D96E:
  00DA: af 00 20 00 00 00 04 48 08 00 00 01 50 46 00 00 0f 02 48 08 00 00 12 01 50 46 00 00 13 08 00 00
        ; EVAL_EXPR  ; eval: g[2120] = -18000 + g[2120] - 18000
L_09D98E:
  00FA: af 00 14 00 00 00 04 4a 08 00 00 02 4a 08 00 00 10 08 00 00
        ; EVAL_EXPR  ; eval: g[2122] = !(g[2122])
  010E: 5b 00 28 00 00 00 10 00 00 00 02 4a 08 00 00 00
        ; IF_EXPR  ; if !(g[2122]) goto L_09D9CA (else fallthrough; alternate target L_09D9B2)
L_09D9B2:
  011E: af 00 12 00 00 00 04 62 08 00 00 02 4b 08 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2146] = g[2123]
  0130: 68 00 18 00 00 00                          JMP            ; goto L_09D9DC
L_09D9CA:
  0136: af 00 12 00 00 00 04 62 08 00 00 02 4c 08 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2146] = g[2124]
L_09D9DC:
  0148: 5b 00 2a 00 00 00 16 00 00 00 02 72 08 00 00 02 71 08 00 00 19 00
        ; IF_EXPR  ; if !(g[2162] < g[2161]) goto L_09DA06 (else fallthrough; alternate target L_09D9F2)
L_09D9F2:
  015E: af 00 0e 00 00 00 04 72 08 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[2162]))++
  016C: 68 00 18 00 00 00                          JMP            ; goto L_09DA18
L_09DA06:
  0172: af 00 12 00 00 00 04 72 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2162] = 0
