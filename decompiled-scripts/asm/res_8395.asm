; G-NOME script resource #8395 (script ordinal 1847)
; script-image virtual address (relative): 0x000C37FA  size: 0x1BC (444 bytes)
; file offset: 0x000DCEAF   chunk: 8   fileIndex: 0
; instructions: 22  tables: 0  covered: 444/444

  0000: 5b 00 12 00 00 00 10 00 00 00 02 d4 03 00 00 00
        ; IF_EXPR  ; if !(g[980]) goto L_0C380C (else fallthrough; alternate target L_0C380A)
L_0C380A:
  0010: a2 00                                      RETURN         ; halt / return
L_0C380C:
  0012: 5b 00 de 00 00 00 10 00 00 00 02 d3 03 00 00 00
        ; IF_EXPR  ; if !(g[979]) goto L_0C38EA (else fallthrough; alternate target L_0C381C)
L_0C381C:
  0022: 02 00                                      NOP            ; nop();
  0024: af 00 12 00 00 00 04 d3 03 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[979] = 0
  0036: af 00 1a 00 00 00 01 8d 00 00 00 01 00 00 00 00 0d 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: PAUSE_GAME_TIMERS(0)
  0050: af 00 1a 00 00 00 01 dd 01 00 00 01 00 00 00 00 0d 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DSPauseAudio(0)
  006A: af 00 20 00 00 00 01 8c 00 00 00 01 00 00 00 00 01 00 00 00 00 0d 00 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_PAUSE(0, 0)
  008A: af 00 20 00 00 00 01 ce 00 00 00 01 d4 08 00 00 01 08 00 00 00 0d 00 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(2260, 8)
  00AA: df 00 d4 08 00 00 00 00                    RES_CMD_DF     ; RES_CMD_DF(2260);
  00B2: 10 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 01 01 00 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(0, 0, 0, array=[0, 0, 0, 0]);
  00D8: 6b 00 00 00 00 00 00 00 00 00 00 00 00 00 01 00 00 00
        ; CONFIG_SET  ; CONFIG_SET(0, 0);
  00EA: 68 00 d2 00 00 00                          JMP            ; goto L_0C39B6
L_0C38EA:
  00F0: 02 00                                      NOP            ; nop();
  00F2: af 00 12 00 00 00 04 d3 03 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[979] = 1
  0104: 10 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 01 00 01 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(0, 0, 0, array=[0, 0, 0, 0]);
  012A: 6b 00 00 00 00 00 00 00 00 00 00 00 00 00 00 01 00 00
        ; CONFIG_SET  ; CONFIG_SET(0, 0);
  013C: 75 00 d4 08 00 00 00 00                    RES_CMD_75     ; RES_CMD_75(2260);
  0144: af 00 24 00 00 00 01 ce 00 00 00 01 d4 08 00 00 01 12 00 00 00 01 00 00 00 00 0d 00 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(2260, 18, 0)
  0168: af 00 1a 00 00 00 01 8d 00 00 00 01 01 00 00 00 0d 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: PAUSE_GAME_TIMERS(1)
  0182: af 00 1a 00 00 00 01 dd 01 00 00 01 01 00 00 00 0d 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DSPauseAudio(1)
  019C: af 00 20 00 00 00 01 8c 00 00 00 01 00 00 00 00 01 01 00 00 00 0d 00 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_PAUSE(0, 1)
