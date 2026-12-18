; G-NOME script resource #1775 (script ordinal 371)
; script-image virtual address (relative): 0x0001F84C  size: 0x158 (344 bytes)
; file offset: 0x00038F01   chunk: 1   fileIndex: 0
; instructions: 12  tables: 0  covered: 344/344

  0000: 1b 00 02 00                                SET_GAME_STATE ; SET_GAME_STATE(2);
  0004: af 00 26 00 00 00 04 f9 06 00 00 01 17 01 00 00 02 fe 13 00 00 01 2e 00 00 00 0d 01 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: g[1785] = GetProperty(l[0], 46)
  002A: af 00 26 00 00 00 04 fa 06 00 00 01 17 01 00 00 02 fe 13 00 00 01 4d 00 00 00 0d 01 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: g[1786] = GetProperty(l[0], 77)
  0050: af 00 26 00 00 00 04 13 07 00 00 01 17 01 00 00 02 fe 13 00 00 01 2e 00 00 00 0d 01 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: g[1811] = GetProperty(l[0], 46)
  0076: 71 00 dc 06 00 00 04 00 00 00 00 00        SET_SPRITE_LEVEL ; SET_SPRITE_LEVEL(1756, 4);
  0082: 5b 00 54 00 00 00 2a 00 00 00 01 17 01 00 00 02 f9 06 00 00 01 2a 00 00 00 0d 01 00 00 00 02 00 00 00 01 00 00 00 00 17 00 00
        ; IF_EXPR  ; if !(GetProperty(g[1785], 42) == 0) goto L_01F922 (else fallthrough; alternate target L_01F8F8)
L_01F8F8:
  00AC: af 00 24 00 00 00 01 ce 00 00 00 01 dc 06 00 00 01 12 00 00 00 01 0e 00 00 00 0d 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(1756, 18, 14)
  00D0: 68 00 2a 00 00 00                          JMP            ; goto L_01F946
L_01F922:
  00D6: af 00 24 00 00 00 01 ce 00 00 00 01 dc 06 00 00 01 12 00 00 00 01 00 00 00 00 0d 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(1756, 18, 0)
L_01F946:
  00FA: 3f 00 dc 06 00 00 00 00 ff 13 00 00 00 14 00 00 01 14 00 00 02 14 00 00
        ; GET_SPRITE_BOUNDS  ; GET_SPRITE_BOUNDS(1756, dest=[l[1], l[2], l[3], l[4]]);
  0112: 10 00 00 00 00 00 f1 06 00 00 00 00 00 00 ff 13 00 00 00 14 00 00 01 14 00 00 02 14 00 00 00 00 00 00 00 00 0f 00
        ; CALL_A5F0  ; CALL_A5F0(0, 1777, 0, array=[l[1], l[2], l[3], l[4]]);
  0138: af 00 20 00 00 00 01 7c 01 00 00 02 fe 13 00 00 01 f0 06 00 00 0d 05 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetUpdateScript(l[0], 1776)
