; G-NOME script resource #2372 (script ordinal 827)
; script-image virtual address (relative): 0x00043B4A  size: 0x10A (266 bytes)
; file offset: 0x0005D1FF   chunk: 2   fileIndex: 0
; instructions: 13  tables: 0  covered: 266/266

  0000: af 00 20 00 00 00 01 ce 00 00 00 01 f6 1e 00 00 01 08 00 00 00 0d 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7926, 8)
  0020: af 00 1a 00 00 00 01 d5 01 00 00 01 54 09 00 00 0d 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DSStopWave(2388)
  003A: af 00 1a 00 00 00 01 d5 01 00 00 01 55 09 00 00 0d 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DSStopWave(2389)
  0054: 6d 00 0b 00 00 00 00 00                    CLEAR_CALLBACKS ; CLEAR_CALLBACKS(id=11, mode=0);
  005C: a4 00 01 00 00 00 00 00 00 00 00 00 00 00 00 00 b5 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; SETUP_SCENE  ; SETUP_SCENE(op=1, arg0=0, arg1=0);
  007A: df 00 8e 1f 00 00 00 00                    RES_CMD_DF     ; RES_CMD_DF(8078);
  0082: df 00 97 1f 00 00 00 00                    RES_CMD_DF     ; RES_CMD_DF(8087);
  008A: df 00 91 1f 00 00 00 00                    RES_CMD_DF     ; RES_CMD_DF(8081);
  0092: 5b 00 62 00 00 00 12 00 00 00 02 44 08 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[2116])) goto L_043C3E (else fallthrough; alternate target L_043BEE)
L_043BEE:
  00A4: af 00 38 00 00 00 01 d4 01 00 00 01 56 09 00 00 01 10 27 00 00 01 00 00 00 00 01 00 00 00 00 01 aa 08 00 00 01 d0 07 00 00 01 01 00 00 00 0d 01 00 00 00 07 00 00 00 00
        ; EVAL_EXPR  ; eval: DSPlayWave(2390, 10000, 0, 0, 2218, 2000, 1)
  00DC: c4 00 0b 00 00 00 45 09 00 00 d0 07 00 00 00 00 00 00
        ; SCHEDULE_CALLBACK  ; SCHEDULE_CALLBACK(id=11, a1=2373, a2=2000, arg4=0);
  00EE: 68 00 1c 00 00 00                          JMP            ; goto L_043C54
L_043C3E:
  00F4: af 00 16 00 00 00 01 45 09 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2373()
