; G-NOME script resource #8356 (script ordinal 1808)
; script-image virtual address (relative): 0x000C25EC  size: 0xAC (172 bytes)
; file offset: 0x000DBCA1   chunk: 7   fileIndex: 0
; instructions: 5  tables: 0  covered: 172/172

  0000: af 00 2a 00 00 00 04 fe 13 00 00 01 52 00 00 00 01 a3 21 00 00 02 05 08 00 00 01 00 00 00 00 0d 02 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = ARRAY_GET(8611, g[2053], 0)
  002A: 5b 00 82 00 00 00 16 00 00 00 02 06 08 00 00 01 00 00 00 00 1a 00
        ; IF_EXPR  ; if !(g[2054] >= 0) goto L_0C2698 (else fallthrough; alternate target L_0C262C)
L_0C262C:
  0040: af 00 2a 00 00 00 04 ff 13 00 00 01 52 00 00 00 02 fe 13 00 00 02 06 08 00 00 01 01 00 00 00 0d 02 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = ARRAY_GET(l[0], g[2054], 1)
  006A: af 00 2e 00 00 00 01 ce 00 00 00 02 ff 13 00 00 01 01 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 0d 02 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[1], 1, 0, 0, 0)
  0098: af 00 14 00 00 00 04 06 08 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: g[2054] = -1
