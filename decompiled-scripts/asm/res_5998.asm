; G-NOME script resource #5998 (script ordinal 1400)
; script-image virtual address (relative): 0x0007DC74  size: 0x15C (348 bytes)
; file offset: 0x00097329   chunk: 5   fileIndex: 0
; instructions: 18  tables: 0  covered: 348/348

  0000: 6b 00 00 00 00 00 00 00 00 00 00 00 00 00 00 01 00 00
        ; CONFIG_SET  ; CONFIG_SET(0, 0);
  0012: 6b 00 1b 00 00 00 78 20 00 00 00 00 00 00 00 00 00 00
        ; CONFIG_SET  ; CONFIG_SET(27, 8312);
  0024: 6b 00 1b 00 00 00 7a 20 00 00 00 00 00 01 00 00 00 00
        ; CONFIG_SET  ; CONFIG_SET(27, 8314);
  0036: 6b 00 70 00 00 00 6b 17 00 00 00 00 01 00 00 00 00 00
        ; CONFIG_SET  ; CONFIG_SET(112, 5995);
  0048: af 00 1a 00 00 00 01 eb 01 00 00 01 00 00 00 00 0d 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: MouseOnOff(0)
  0062: af 00 20 00 00 00 01 e5 01 00 00 01 00 00 00 00 02 d1 03 00 00 0d 00 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: EnableJoystick(0, g[977])
  0082: af 00 16 00 00 00 01 ca 20 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8394()
  0098: af 00 1a 00 00 00 01 ea 01 00 00 01 cb 20 00 00 0d 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: SetPauseScript(8395)
  00B2: af 00 16 00 00 00 01 72 17 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6002()
  00C8: 3c 00 00 00 00 00                          FADE_OUT       ; FADE_OUT(percent=0);
  00CE: b9 00 5b 21 00 00 5f 21 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=8539, queue=8543, mode=0);
  00DC: af 00 12 00 00 00 04 08 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2056] = 0
  00EE: af 00 16 00 00 00 01 7a 17 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6010()
  0104: af 00 14 00 00 00 04 05 08 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: g[2053] = -1
  0118: af 00 14 00 00 00 04 06 08 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: g[2054] = -1
  012C: af 00 16 00 00 00 01 73 20 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8307()
  0142: af 00 16 00 00 00 01 7b 20 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8315()
  0158: 1b 00 02 00                                SET_GAME_STATE ; SET_GAME_STATE(2);
