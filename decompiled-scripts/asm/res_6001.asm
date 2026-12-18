; G-NOME script resource #6001 (script ordinal 1403)
; script-image virtual address (relative): 0x0007E074  size: 0x4D2 (1234 bytes)
; file offset: 0x00097729   chunk: 5   fileIndex: 0
; instructions: 67  tables: 0  covered: 1234/1234

  0000: 02 00                                      NOP            ; nop();
  0002: a4 00 01 00 00 00 00 00 00 00 00 00 00 00 00 00 b5 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; SETUP_SCENE  ; SETUP_SCENE(op=1, arg0=0, arg1=0);
  0020: af 00 1a 00 00 00 01 49 01 00 00 01 01 00 00 00 0d 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: Pause3D(1)
  003A: 5b 00 3c 00 00 00 10 00 00 00 02 f5 06 00 00 00
        ; IF_EXPR  ; if !(g[1781]) goto L_07E0EA (else fallthrough; alternate target L_07E0BE)
L_07E0BE:
  004A: af 00 1a 00 00 00 01 e7 00 00 00 01 00 00 00 00 0d 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SET_SYNC(0)
  0064: af 00 12 00 00 00 04 f5 06 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1781] = 0
L_07E0EA:
  0076: af 00 16 00 00 00 01 d5 09 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2517()
  008C: 5b 00 40 00 00 00 10 00 00 00 02 cd 03 00 00 00
        ; IF_EXPR  ; if !(g[973]) goto L_07E140 (else fallthrough; alternate target L_07E110)
L_07E110:
  009C: af 00 16 00 00 00 01 c9 04 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1225()
  00B2: af 00 1a 00 00 00 01 cb 04 00 00 02 cd 03 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1227(g[973])
L_07E140:
  00CC: 02 00                                      NOP            ; nop();
  00CE: af 00 1a 00 00 00 01 fe 09 00 00 01 0b 00 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2558(11)
  00E8: df 00 8e 1f 00 00 00 00                    RES_CMD_DF     ; RES_CMD_DF(8078);
  00F0: df 00 97 1f 00 00 00 00                    RES_CMD_DF     ; RES_CMD_DF(8087);
  00F8: df 00 91 1f 00 00 00 00                    RES_CMD_DF     ; RES_CMD_DF(8081);
  0100: af 00 1a 00 00 00 01 d5 01 00 00 01 00 00 00 00 0d 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DSStopWave(0)
  011A: af 00 1a 00 00 00 01 eb 01 00 00 01 00 00 00 00 0d 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: MouseOnOff(0)
  0134: af 00 20 00 00 00 01 e5 01 00 00 01 00 00 00 00 02 d1 03 00 00 0d 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: EnableJoystick(0, g[977])
  0154: af 00 16 00 00 00 01 ca 20 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8394()
  016A: af 00 1a 00 00 00 01 ea 01 00 00 01 cb 20 00 00 0d 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: SetPauseScript(8395)
  0184: 6b 00 00 00 00 00 00 00 00 00 00 00 00 00 00 01 00 00
        ; CONFIG_SET  ; CONFIG_SET(0, 0);
  0196: 6b 00 1b 00 00 00 78 20 00 00 00 00 00 00 00 00 00 00
        ; CONFIG_SET  ; CONFIG_SET(27, 8312);
  01A8: 6b 00 1b 00 00 00 7a 20 00 00 00 00 00 01 00 00 00 00
        ; CONFIG_SET  ; CONFIG_SET(27, 8314);
  01BA: 6b 00 70 00 00 00 6b 17 00 00 00 00 01 00 00 00 00 00
        ; CONFIG_SET  ; CONFIG_SET(112, 5995);
  01CC: b4 00 ce 09 00 00 00 00                    CHANGE_PALETTE ; CHANGE_PALETTE(2510);
  01D4: af 00 12 00 00 00 04 79 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2169] = 0
  01E6: 02 00                                      NOP            ; nop();
  01E8: af 00 1a 00 00 00 01 d8 09 00 00 01 00 00 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2520(0)
  0202: 02 00                                      NOP            ; nop();
  0204: af 00 1a 00 00 00 01 ea 01 00 00 01 cb 20 00 00 0d 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: SetPauseScript(8395)
  021E: af 00 1a 00 00 00 01 db 01 00 00 01 00 00 00 00 0d 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DSUnloadWave(0)
  0238: af 00 12 00 00 00 04 08 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2056] = 0
  024A: af 00 1a 00 00 00 01 03 0a 00 00 01 00 00 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2563(0)
  0264: af 00 16 00 00 00 01 fe 01 00 00 0d 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: DPDestroyPlayer()
  027A: 02 00                                      NOP            ; nop();
  027C: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
L_07E302:
  028E: e3 00 44 00 00 00 16 00 00 00 02 ff 13 00 00 01 e8 03 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < 1000) goto L_07E346 (else fallthrough; alternate target L_07E318)
L_07E318:
  02A4: af 00 1a 00 00 00 01 09 02 00 00 04 00 14 00 00 0d 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: NetDPListen(&l[2])
  02BE: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  02CC: 68 00 c2 ff ff ff                          JMP            ; goto L_07E302
L_07E346:
  02D2: af 00 12 00 00 00 04 b7 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2231] = 0
  02E4: af 00 16 00 00 00 01 fb 01 00 00 0d 03 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: DPClose()
  02FA: 02 00                                      NOP            ; nop();
  02FC: af 00 16 00 00 00 01 ff 01 00 00 0d 03 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: DPDeInit()
  0312: af 00 1a 00 00 00 01 5a 01 00 00 01 00 00 00 00 0d 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: SetBackProcess(0)
  032C: 02 00                                      NOP            ; nop();
  032E: af 00 12 00 00 00 04 85 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2181] = 0
  0340: af 00 12 00 00 00 04 b6 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2230] = 0
  0352: df 00 f6 1e 00 00 00 00                    RES_CMD_DF     ; RES_CMD_DF(7926);
  035A: 3d 00 00 00 00 00                          FADE_IN        ; FADE_IN(percent=0);
  0360: af 00 16 00 00 00 01 72 17 00 00 0e 03 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6002()
  0376: 3c 00 00 00 00 00                          FADE_OUT       ; FADE_OUT(percent=0);
  037C: b9 00 5b 21 00 00 5f 21 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=8539, queue=8543, mode=0);
  038A: af 00 16 00 00 00 01 7a 17 00 00 0e 03 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6010()
  03A0: af 00 14 00 00 00 04 05 08 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: g[2053] = -1
  03B4: af 00 14 00 00 00 04 06 08 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: g[2054] = -1
  03C8: af 00 16 00 00 00 01 73 20 00 00 0e 03 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8307()
  03DE: af 00 16 00 00 00 01 7b 20 00 00 0e 03 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8315()
  03F4: 5b 00 28 00 00 00 10 00 00 00 02 fe 13 00 00 00
        ; IF_EXPR  ; if !(l[0]) goto L_07E490 (else fallthrough; alternate target L_07E478)
L_07E478:
  0404: c2 00 59 21 00 00 00 00 00 00 21 85 00 00 00 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=8537, value=0, fmt="Host connection unrecoverably lost. Game aborted." /* STR 0x8521 = key4+0x521 */, formatted=0);
  0416: 68 00 18 00 00 00                          JMP            ; goto L_07E4A2
L_07E490:
  041C: c2 00 59 21 00 00 00 00 00 00 53 85 00 00 00 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=8537, value=0, fmt="Player connection unrecoverably lost. Game aborted." /* STR 0x8553 = key4+0x553 */, formatted=0);
L_07E4A2:
  042E: af 00 1c 00 00 00 04 eb 04 00 00 01 44 1e 00 00 0e 03 00 00 00 00 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: g[1259] = script_7748()
  044A: af 00 36 00 00 00 01 ce 00 00 00 01 58 21 00 00 01 0c 00 00 00 01 7f 00 00 00 0f 02 eb 04 00 00 12 01 b4 00 00 00 01 00 00 00 00 0d 03 00 00 00 05 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8536, 12, -127 + g[1259], 180, 0)
  0480: af 00 24 00 00 00 01 ce 00 00 00 01 58 21 00 00 01 12 00 00 00 01 00 00 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8536, 18, 0)
  04A4: af 00 2a 00 00 00 01 4e 01 00 00 01 4b 00 00 00 01 00 00 00 00 01 00 00 00 00 01 01 00 00 00 0e 03 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(75, 0, 0, 1)
  04CE: 1b 00 02 00                                SET_GAME_STATE ; SET_GAME_STATE(2);
