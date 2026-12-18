; G-NOME script resource #1227 (script ordinal 236)
; script-image virtual address (relative): 0x00012264  size: 0x120 (288 bytes)
; file offset: 0x0002B919   chunk: 0   fileIndex: 0
; instructions: 11  tables: 0  covered: 288/288

  0000: 1b 00 04 00                                SET_GAME_STATE ; SET_GAME_STATE(4);
  0004: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 47 00 00 00 01 00 00 00 00 0d 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 71, 0)
  0028: af 00 20 00 00 00 01 cd 04 00 00 02 fe 13 00 00 01 00 00 00 00 0e 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1229(l[0], 0)
  0048: af 00 16 00 00 00 01 c9 04 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1225()
  005E: af 00 20 00 00 00 01 44 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ObjectSetState(l[0], 0)
  007E: 5b 00 4a 00 00 00 2a 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 01 00 00 00 02 00 00 00 01 d7 00 00 00 17 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 0) == 215) goto L_01232C (else fallthrough; alternate target L_01230C)
L_01230C:
  00A8: af 00 20 00 00 00 01 ce 00 00 00 01 dc 06 00 00 01 08 00 00 00 0d 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(1756, 8)
L_01232C:
  00C8: af 00 16 00 00 00 01 52 01 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_338()
  00DE: 5b 00 42 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_012384 (else fallthrough; alternate target L_012358)
L_012358:
  00F4: af 00 1a 00 00 00 01 49 01 00 00 01 00 00 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_329(0)
  010E: af 00 12 00 00 00 04 f0 04 00 00 01 64 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1264] = 100
