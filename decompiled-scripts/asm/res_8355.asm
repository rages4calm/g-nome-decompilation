; G-NOME script resource #8355 (script ordinal 1807)
; script-image virtual address (relative): 0x000C2516  size: 0xD6 (214 bytes)
; file offset: 0x000DBBCB   chunk: 7   fileIndex: 0
; instructions: 6  tables: 0  covered: 214/214

  0000: af 00 2a 00 00 00 04 fe 13 00 00 01 52 00 00 00 01 a3 21 00 00 02 05 08 00 00 01 00 00 00 00 0d 03 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = ARRAY_GET(8611, g[2053], 0)
  002A: af 00 2a 00 00 00 04 ff 13 00 00 01 52 00 00 00 02 fe 13 00 00 02 06 08 00 00 01 00 00 00 00 0d 03 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = ARRAY_GET(l[0], g[2054], 0)
  0054: 5b 00 82 00 00 00 16 00 00 00 02 07 08 00 00 01 00 00 00 00 1a 00
        ; IF_EXPR  ; if !(g[2055] >= 0) goto L_0C25EC (else fallthrough; alternate target L_0C2580)
L_0C2580:
  006A: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 02 ff 13 00 00 02 07 08 00 00 01 01 00 00 00 0d 03 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(l[1], g[2055], 1)
  0094: af 00 2e 00 00 00 01 ce 00 00 00 02 00 14 00 00 01 01 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 0d 03 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[2], 1, 0, 0, 0)
  00C2: af 00 14 00 00 00 04 07 08 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: g[2055] = -1
