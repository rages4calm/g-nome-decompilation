; G-NOME script resource #2371 (script ordinal 826)
; script-image virtual address (relative): 0x00043A0C  size: 0x13E (318 bytes)
; file offset: 0x0005D0C1   chunk: 2   fileIndex: 0
; instructions: 17  tables: 0  covered: 318/318

  0000: af 00 1a 00 00 00 01 d5 01 00 00 01 54 09 00 00 0d 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DSStopWave(2388)
  001A: 5b 00 4a 00 00 00 12 00 00 00 02 44 08 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[2116])) goto L_043A70 (else fallthrough; alternate target L_043A38)
L_043A38:
  002C: af 00 38 00 00 00 01 d4 01 00 00 01 56 09 00 00 01 10 27 00 00 01 00 00 00 00 01 00 00 00 00 01 aa 08 00 00 01 d0 07 00 00 01 01 00 00 00 0d 00 00 00 00 07 00 00 00 00
        ; EVAL_EXPR  ; eval: DSPlayWave(2390, 10000, 0, 0, 2218, 2000, 1)
L_043A70:
  0064: 6d 00 0b 00 00 00 00 00                    CLEAR_CALLBACKS ; CLEAR_CALLBACKS(id=11, mode=0);
  006C: 5b 00 28 00 00 00 16 00 00 00 02 11 07 00 00 01 02 00 00 00 17 00
        ; IF_EXPR  ; if !(g[1809] == 2) goto L_043AA0 (else fallthrough; alternate target L_043A8E)
L_043A8E:
  0082: c4 00 0b 00 00 00 46 09 00 00 1a 09 00 00 00 00 00 00
        ; SCHEDULE_CALLBACK  ; SCHEDULE_CALLBACK(id=11, a1=2374, a2=2330, arg4=0);
L_043AA0:
  0094: af 00 12 00 00 00 04 11 07 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1809] = 0
  00A6: 6b 00 00 00 00 00 00 00 00 00 00 00 00 00 01 00 00 00
        ; CONFIG_SET  ; CONFIG_SET(0, 0);
  00B8: 1b 00 03 00                                SET_GAME_STATE ; SET_GAME_STATE(3);
  00BC: 5b 00 32 00 00 00 16 00 00 00 02 35 07 00 00 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(g[1845] == 1) goto L_043AFA (else fallthrough; alternate target L_043ADE)
L_043ADE:
  00D2: af 00 16 00 00 00 01 70 17 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6000()
  00E8: 68 00 4e 00 00 00                          JMP            ; goto L_043B42
L_043AFA:
  00EE: 5b 00 32 00 00 00 16 00 00 00 02 35 07 00 00 01 03 00 00 00 17 00
        ; IF_EXPR  ; if !(g[1845] == 3) goto L_043B2C (else fallthrough; alternate target L_043B10)
L_043B10:
  0104: af 00 16 00 00 00 01 78 17 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6008()
  011A: 68 00 1c 00 00 00                          JMP            ; goto L_043B42
L_043B2C:
  0120: af 00 16 00 00 00 01 77 17 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6007()
L_043B42:
  0136: df 00 5d 09 00 00 00 00                    RES_CMD_DF     ; RES_CMD_DF(2397);
