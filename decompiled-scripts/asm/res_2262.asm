; G-NOME script resource #2262 (script ordinal 726)
; script-image virtual address (relative): 0x0003A51A  size: 0x20E (526 bytes)
; file offset: 0x00053BCF   chunk: 2   fileIndex: 0
; instructions: 22  tables: 0  covered: 526/526

  0000: 5b 00 28 00 00 00 26 00 00 00 02 d6 03 00 00 26 09 00 00 00 02 11 07 00 00 1e 26 09 00 00 00 02 d4 03 00 00 1e 00
        ; IF_EXPR  ; if !(g[982] || g[1809] || g[980]) goto L_03A542 (else fallthrough; alternate target L_03A540)
L_03A540:
  0026: a2 00                                      RETURN         ; halt / return
L_03A542:
  0028: 5b 00 fa 00 00 00 10 00 00 00 02 d3 03 00 00 00
        ; IF_EXPR  ; if !(g[979]) goto L_03A63C (else fallthrough; alternate target L_03A552)
L_03A552:
  0038: af 00 12 00 00 00 04 d3 03 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[979] = 0
  004A: af 00 1a 00 00 00 01 8d 00 00 00 01 00 00 00 00 0d 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: PAUSE_GAME_TIMERS(0)
  0064: af 00 1a 00 00 00 01 dd 01 00 00 01 00 00 00 00 0d 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DSPauseAudio(0)
  007E: af 00 20 00 00 00 01 8c 00 00 00 01 00 00 00 00 01 00 00 00 00 0d 00 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_PAUSE(0, 0)
  009E: af 00 20 00 00 00 01 ce 00 00 00 01 d4 08 00 00 01 08 00 00 00 0d 00 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(2260, 8)
  00BE: df 00 d4 08 00 00 00 00                    RES_CMD_DF     ; RES_CMD_DF(2260);
  00C6: af 00 1a 00 00 00 01 00 0a 00 00 02 cd 03 00 00 0e 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2560(g[973])
  00E0: 10 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 01 01 00 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(0, 0, 0, array=[0, 0, 0, 0]);
  0106: af 00 16 00 00 00 01 4a 01 00 00 0d 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: Resume3D()
  011C: 68 00 f2 00 00 00                          JMP            ; goto L_03A728
L_03A63C:
  0122: af 00 12 00 00 00 04 d3 03 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[979] = 1
  0134: 10 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 01 00 01 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(0, 0, 0, array=[0, 0, 0, 0]);
  015A: af 00 1a 00 00 00 01 49 01 00 00 01 00 00 00 00 0d 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: Pause3D(0)
  0174: 75 00 d4 08 00 00 00 00                    RES_CMD_75     ; RES_CMD_75(2260);
  017C: af 00 24 00 00 00 01 ce 00 00 00 01 d4 08 00 00 01 12 00 00 00 01 00 00 00 00 0d 00 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(2260, 18, 0)
  01A0: af 00 1a 00 00 00 01 fe 09 00 00 01 0b 00 00 00 0e 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2558(11)
  01BA: af 00 1a 00 00 00 01 8d 00 00 00 01 01 00 00 00 0d 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: PAUSE_GAME_TIMERS(1)
  01D4: af 00 1a 00 00 00 01 dd 01 00 00 01 01 00 00 00 0d 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DSPauseAudio(1)
  01EE: af 00 20 00 00 00 01 8c 00 00 00 01 00 00 00 00 01 01 00 00 00 0d 00 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_PAUSE(0, 1)
