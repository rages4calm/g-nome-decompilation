; G-NOME script resource #7742 (script ordinal 1667)
; script-image virtual address (relative): 0x000AC872  size: 0x1EC (492 bytes)
; file offset: 0x000C5F27   chunk: 7   fileIndex: 0
; instructions: 17  tables: 0  covered: 492/492

  0000: 5b 00 5a 00 00 00 1e 00 00 00 01 e1 00 00 00 01 5d 1e 00 00 0d 03 00 00 00 01 00 00 00 00
        ; IF_EXPR  ; if !(SPRITE_IS_VISIBLE(7773)) goto L_0AC8CC (else fallthrough; alternate target L_0AC890)
L_0AC890:
  001E: 5b 00 36 00 00 00 16 00 00 00 02 bb 08 00 00 01 00 00 00 00 18 00
        ; IF_EXPR  ; if !(g[2235] <= 0) goto L_0AC8C6 (else fallthrough; alternate target L_0AC8A6)
L_0AC8A6:
  0034: af 00 20 00 00 00 01 ce 00 00 00 01 5d 1e 00 00 01 08 00 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7773, 8)
L_0AC8C6:
  0054: 68 00 40 00 00 00                          JMP            ; goto L_0AC906
L_0AC8CC:
  005A: 5b 00 3a 00 00 00 16 00 00 00 02 bb 08 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(g[2235] > 0) goto L_0AC906 (else fallthrough; alternate target L_0AC8E2)
L_0AC8E2:
  0070: af 00 24 00 00 00 01 ce 00 00 00 01 5d 1e 00 00 01 12 00 00 00 01 00 00 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7773, 18, 0)
L_0AC906:
  0094: 5b 00 60 00 00 00 1e 00 00 00 01 e1 00 00 00 01 5f 1e 00 00 0d 03 00 00 00 01 00 00 00 00
        ; IF_EXPR  ; if !(SPRITE_IS_VISIBLE(7775)) goto L_0AC966 (else fallthrough; alternate target L_0AC924)
L_0AC924:
  00B2: 5b 00 3c 00 00 00 1c 00 00 00 02 bb 08 00 00 01 08 00 00 00 12 02 c0 08 00 00 1a 00
        ; IF_EXPR  ; if !(g[2235] + 8 >= g[2240]) goto L_0AC960 (else fallthrough; alternate target L_0AC940)
L_0AC940:
  00CE: af 00 20 00 00 00 01 ce 00 00 00 01 5f 1e 00 00 01 08 00 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7775, 8)
L_0AC960:
  00EE: 68 00 46 00 00 00                          JMP            ; goto L_0AC9A6
L_0AC966:
  00F4: 5b 00 40 00 00 00 1c 00 00 00 02 bb 08 00 00 01 08 00 00 00 12 02 c0 08 00 00 19 00
        ; IF_EXPR  ; if !(g[2235] + 8 < g[2240]) goto L_0AC9A6 (else fallthrough; alternate target L_0AC982)
L_0AC982:
  0110: af 00 24 00 00 00 01 ce 00 00 00 01 5f 1e 00 00 01 12 00 00 00 01 00 00 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7775, 18, 0)
L_0AC9A6:
  0134: af 00 2c 00 00 00 04 00 14 00 00 01 1a 00 00 00 01 8b 00 00 00 0f 13 02 bb 08 00 00 14 02 c0 08 00 00 01 08 00 00 00 13 15 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = (26 - -139) * g[2235] / (g[2240] - 8)
  0160: af 00 1a 00 00 00 04 fe 13 00 00 02 00 14 00 00 01 8b 00 00 00 0f 12 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = l[2] + -139
  017A: af 00 2e 00 00 00 01 ce 00 00 00 01 61 1e 00 00 01 0c 00 00 00 01 02 00 00 00 02 fe 13 00 00 01 00 00 00 00 0d 03 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7777, 12, 2, l[0], 0)
  01A8: af 00 20 00 00 00 01 ce 00 00 00 01 61 1e 00 00 01 08 00 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7777, 8)
  01C8: af 00 24 00 00 00 01 ce 00 00 00 01 61 1e 00 00 01 12 00 00 00 01 00 00 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7777, 18, 0)
