; G-NOME script resource #1888 (script ordinal 400)
; script-image virtual address (relative): 0x00020FBE  size: 0x24E (590 bytes)
; file offset: 0x0003A673   chunk: 1   fileIndex: 0
; instructions: 24  tables: 0  covered: 590/590

  0000: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
  0012: 3f 00 7c 07 00 00 00 00 00 14 00 00 01 14 00 00 02 14 00 00 03 14 00 00
        ; GET_SPRITE_BOUNDS  ; GET_SPRITE_BOUNDS(1916, dest=[l[2], l[3], l[4], l[5]]);
  002A: 0e 00 00 14 00 00 01 14 00 00 02 14 00 00 03 14 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 0f 00
        ; CALL_B9D8  ; CALL_B9D8(array=[l[2], l[3], l[4], l[5]], 0, 0, 0, 0);
  0058: 3f 00 7a 07 00 00 00 00 00 14 00 00 01 14 00 00 02 14 00 00 03 14 00 00
        ; GET_SPRITE_BOUNDS  ; GET_SPRITE_BOUNDS(1914, dest=[l[2], l[3], l[4], l[5]]);
  0070: 0e 00 00 14 00 00 01 14 00 00 02 14 00 00 03 14 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 0f 00
        ; CALL_B9D8  ; CALL_B9D8(array=[l[2], l[3], l[4], l[5]], 0, 0, 0, 0);
  009E: 3f 00 80 07 00 00 00 00 00 14 00 00 01 14 00 00 02 14 00 00 03 14 00 00
        ; GET_SPRITE_BOUNDS  ; GET_SPRITE_BOUNDS(1920, dest=[l[2], l[3], l[4], l[5]]);
  00B6: 0e 00 00 14 00 00 01 14 00 00 02 14 00 00 03 14 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 0f 00
        ; CALL_B9D8  ; CALL_B9D8(array=[l[2], l[3], l[4], l[5]], 0, 0, 0, 0);
L_0210A2:
  00E4: e3 00 60 00 00 00 16 00 00 00 02 fe 13 00 00 01 03 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 3) goto L_021102 (else fallthrough; alternate target L_0210B8)
L_0210B8:
  00FA: 5b 00 36 00 00 00 16 00 00 00 04 09 07 00 00 02 fe 13 00 00 03 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[1801] + (l[0])*4)) goto L_0210EE (else fallthrough; alternate target L_0210CE)
L_0210CE:
  0110: af 00 18 00 00 00 04 ff 13 00 00 04 00 07 00 00 02 fe 13 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[1] = *(uint32_t*)(&g[1792] + (l[0])*4)
  0128: df 00 ff 13 00 00 01 00                    RES_CMD_DF     ; RES_CMD_DF(l[1]);
L_0210EE:
  0130: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  013E: 68 00 a6 ff ff ff                          JMP            ; goto L_0210A2
L_021102:
  0144: af 00 1a 00 00 00 01 00 0a 00 00 02 cd 03 00 00 0e 06 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2560(g[973])
  015E: af 00 26 00 00 00 04 04 14 00 00 01 17 01 00 00 02 cd 03 00 00 01 00 00 00 00 0d 07 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[6] = GetProperty(g[973], 0)
  0184: 5b 00 40 00 00 00 22 00 00 00 02 04 14 00 00 01 d7 00 00 00 1c 27 0a 00 00 00 02 21 08 00 00 10 1d 00
        ; IF_EXPR  ; if !(l[6] != 215 && !(g[2081])) goto L_021182 (else fallthrough; alternate target L_021164)
L_021164:
  01A6: af 00 1a 00 00 00 01 eb 01 00 00 01 01 00 00 00 0d 07 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: MouseOnOff(1)
  01C0: 1b 00 04 00                                SET_GAME_STATE ; SET_GAME_STATE(4);
L_021182:
  01C4: df 00 82 07 00 00 00 00                    RES_CMD_DF     ; RES_CMD_DF(1922);
  01CC: af 00 12 00 00 00 04 d3 03 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[979] = 0
  01DE: 10 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 01 01 00 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(0, 0, 0, array=[0, 0, 0, 0]);
  0204: af 00 1a 00 00 00 01 8d 00 00 00 01 00 00 00 00 0d 07 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: PAUSE_GAME_TIMERS(0)
  021E: af 00 1a 00 00 00 01 dd 01 00 00 01 00 00 00 00 0d 07 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DSPauseAudio(0)
  0238: af 00 16 00 00 00 01 4a 01 00 00 0d 07 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: Resume3D()
