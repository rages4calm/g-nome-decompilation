; G-NOME script resource #7462 (script ordinal 1590)
; script-image virtual address (relative): 0x000A1604  size: 0x202 (514 bytes)
; file offset: 0x000BACB9   chunk: 6   fileIndex: 0
; instructions: 18  tables: 0  covered: 514/514

  0000: 5b 00 5a 00 00 00 1e 00 00 00 01 e1 00 00 00 01 2d 1d 00 00 0d 03 00 00 00 01 00 00 00 00
        ; IF_EXPR  ; if !(SPRITE_IS_VISIBLE(7469)) goto L_0A165E (else fallthrough; alternate target L_0A1622)
L_0A1622:
  001E: 5b 00 36 00 00 00 16 00 00 00 02 7d 08 00 00 01 00 00 00 00 18 00
        ; IF_EXPR  ; if !(g[2173] <= 0) goto L_0A1658 (else fallthrough; alternate target L_0A1638)
L_0A1638:
  0034: af 00 20 00 00 00 01 ce 00 00 00 01 2d 1d 00 00 01 08 00 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7469, 8)
L_0A1658:
  0054: 68 00 40 00 00 00                          JMP            ; goto L_0A1698
L_0A165E:
  005A: 5b 00 3a 00 00 00 16 00 00 00 02 7d 08 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(g[2173] > 0) goto L_0A1698 (else fallthrough; alternate target L_0A1674)
L_0A1674:
  0070: af 00 24 00 00 00 01 ce 00 00 00 01 2d 1d 00 00 01 12 00 00 00 01 00 00 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7469, 18, 0)
L_0A1698:
  0094: 5b 00 60 00 00 00 1e 00 00 00 01 e1 00 00 00 01 2f 1d 00 00 0d 03 00 00 00 01 00 00 00 00
        ; IF_EXPR  ; if !(SPRITE_IS_VISIBLE(7471)) goto L_0A16F8 (else fallthrough; alternate target L_0A16B6)
L_0A16B6:
  00B2: 5b 00 3c 00 00 00 1c 00 00 00 02 7d 08 00 00 01 08 00 00 00 12 02 82 08 00 00 1a 00
        ; IF_EXPR  ; if !(g[2173] + 8 >= g[2178]) goto L_0A16F2 (else fallthrough; alternate target L_0A16D2)
L_0A16D2:
  00CE: af 00 20 00 00 00 01 ce 00 00 00 01 2f 1d 00 00 01 08 00 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7471, 8)
L_0A16F2:
  00EE: 68 00 46 00 00 00                          JMP            ; goto L_0A1738
L_0A16F8:
  00F4: 5b 00 40 00 00 00 1c 00 00 00 02 7d 08 00 00 01 08 00 00 00 12 02 82 08 00 00 19 00
        ; IF_EXPR  ; if !(g[2173] + 8 < g[2178]) goto L_0A1738 (else fallthrough; alternate target L_0A1714)
L_0A1714:
  0110: af 00 24 00 00 00 01 ce 00 00 00 01 2f 1d 00 00 01 12 00 00 00 01 00 00 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7471, 18, 0)
L_0A1738:
  0134: 5b 00 ce 00 00 00 16 00 00 00 02 82 08 00 00 01 08 00 00 00 1b 00
        ; IF_EXPR  ; if !(g[2178] > 8) goto L_0A1806 (else fallthrough; alternate target L_0A174E)
L_0A174E:
  014A: af 00 2c 00 00 00 04 00 14 00 00 01 36 00 00 00 01 60 00 00 00 0f 13 02 7d 08 00 00 14 02 82 08 00 00 01 08 00 00 00 13 15 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = (54 - -96) * g[2173] / (g[2178] - 8)
  0176: af 00 1a 00 00 00 04 fe 13 00 00 02 00 14 00 00 01 60 00 00 00 0f 12 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = l[2] + -96
  0190: af 00 2e 00 00 00 01 ce 00 00 00 01 31 1d 00 00 01 0c 00 00 00 01 82 00 00 00 02 fe 13 00 00 01 00 00 00 00 0d 03 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7473, 12, 130, l[0], 0)
  01BE: af 00 20 00 00 00 01 ce 00 00 00 01 31 1d 00 00 01 08 00 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7473, 8)
  01DE: af 00 24 00 00 00 01 ce 00 00 00 01 31 1d 00 00 01 12 00 00 00 01 00 00 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7473, 18, 0)
