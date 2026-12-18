; G-NOME script resource #1887 (script ordinal 399)
; script-image virtual address (relative): 0x00020D7E  size: 0x240 (576 bytes)
; file offset: 0x0003A433   chunk: 1   fileIndex: 0
; instructions: 24  tables: 0  covered: 576/576

  0000: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
  0012: 5b 00 44 00 00 00 42 00 00 00 02 d6 03 00 00 26 17 00 00 00 01 e1 00 00 00 01 cb 08 00 00 0d 01 00 00 00 01 00 00 00 1e 26 17 00 00 00 01 e1 00 00 00 01 ce 08 00 00 0d 01 00 00 00 01 00 00 00 1e 00
        ; IF_EXPR  ; if !(g[982] || SPRITE_IS_VISIBLE(2251) || SPRITE_IS_VISIBLE(2254)) goto L_020DD4 (else fallthrough; alternate target L_020DD2)
L_020DD2:
  0054: a2 00                                      RETURN         ; halt / return
L_020DD4:
  0056: af 00 12 00 00 00 04 d3 03 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[979] = 1
  0068: 10 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 01 00 01 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(0, 0, 0, array=[0, 0, 0, 0]);
  008E: af 00 1a 00 00 00 01 8d 00 00 00 01 01 00 00 00 0d 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: PAUSE_GAME_TIMERS(1)
  00A8: af 00 1a 00 00 00 01 dd 01 00 00 01 01 00 00 00 0d 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DSPauseAudio(1)
  00C2: af 00 1a 00 00 00 01 49 01 00 00 01 01 00 00 00 0d 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: Pause3D(1)
  00DC: af 00 1a 00 00 00 01 fe 09 00 00 01 06 00 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2558(6)
  00F6: 10 00 7c 07 00 00 6a 07 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(1916, 1898, 0, array=[0, 0, 0, 0]);
  011C: 10 00 7a 07 00 00 6b 07 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(1914, 1899, 0, array=[0, 0, 0, 0]);
  0142: 10 00 80 07 00 00 60 07 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(1920, 1888, 0, array=[0, 0, 0, 0]);
  0168: af 00 1a 00 00 00 01 eb 01 00 00 01 00 00 00 00 0d 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: MouseOnOff(0)
  0182: 1b 00 02 00                                SET_GAME_STATE ; SET_GAME_STATE(2);
  0186: af 00 16 00 00 00 01 72 07 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1906()
  019C: af 00 12 00 00 00 04 03 07 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1795] = 0
  01AE: af 00 12 00 00 00 04 04 07 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1796] = 0
  01C0: af 00 12 00 00 00 04 05 07 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1797] = 0
  01D2: af 00 12 00 00 00 04 06 07 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1798] = 0
  01E4: af 00 0c 00 00 00 02 07 07 00 00 00        EVAL_EXPR      ; eval: g[1799]
  01F0: af 00 12 00 00 00 04 08 07 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1800] = 0
  0202: af 00 12 00 00 00 04 07 07 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1799] = 0
  0214: af 00 16 00 00 00 01 61 07 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1889()
  022A: af 00 16 00 00 00 01 63 07 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1891()
