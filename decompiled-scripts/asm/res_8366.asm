; G-NOME script resource #8366 (script ordinal 1818)
; script-image virtual address (relative): 0x000C2A6C  size: 0x102 (258 bytes)
; file offset: 0x000DC121   chunk: 7   fileIndex: 0
; instructions: 9  tables: 0  covered: 258/258

  0000: 5b 00 c8 00 00 00 28 00 00 00 02 5d 08 00 00 01 01 00 00 00 19 26 0f 00 00 00 02 5d 08 00 00 01 16 00 00 00 1b 1e 00 00
        ; IF_EXPR  ; if !(g[2141] < 1 || g[2141] > 22) goto L_0C2B34 (else fallthrough; alternate target L_0C2A94)
L_0C2A94:
  0028: af 00 16 00 00 00 01 9e 20 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8350()
  003E: c2 00 59 21 00 00 00 00 00 00 d8 9d 00 00 00 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=8537, value=0, fmt="No current game-in-progress to save." /* STR 0x9dd8 = key4+0x1dd8 */, formatted=0);
  0050: af 00 1c 00 00 00 04 eb 04 00 00 01 44 1e 00 00 0e 00 00 00 00 00 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: g[1259] = script_7748()
  006C: af 00 36 00 00 00 01 ce 00 00 00 01 58 21 00 00 01 0c 00 00 00 01 7f 00 00 00 0f 02 eb 04 00 00 12 01 b4 00 00 00 01 00 00 00 00 0d 00 00 00 00 05 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8536, 12, -127 + g[1259], 180, 0)
  00A2: af 00 24 00 00 00 01 ce 00 00 00 01 58 21 00 00 01 12 00 00 00 01 00 00 00 00 0d 00 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8536, 18, 0)
  00C6: a2 00                                      RETURN         ; halt / return
L_0C2B34:
  00C8: af 00 24 00 00 00 01 a1 20 00 00 01 02 00 00 00 01 01 00 00 00 01 00 00 00 00 0e 00 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8353(2, 1, 0)
  00EC: af 00 16 00 00 00 01 87 18 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6279()
