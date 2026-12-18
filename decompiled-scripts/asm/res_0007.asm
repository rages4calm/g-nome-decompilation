; G-NOME script resource #7 (script ordinal 7)
; script-image virtual address (relative): 0x00001404  size: 0x422 (1058 bytes)
; file offset: 0x0001AAB9   chunk: 0   fileIndex: 0
; instructions: 43  tables: 1  covered: 1058/1058
; embedded 0xdc table: 6 x 12 bytes at 0x000016B4..0x000016FC (owner L_001546)

  0000: af 00 12 00 00 00 04 03 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = 0
  0012: 3d 00 02 00 00 00                          FADE_IN        ; FADE_IN(percent=2);
  0018: af 00 1a 00 00 00 01 49 01 00 00 01 00 00 00 00 0d 06 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: Pause3D(0)
  0032: 1b 00 04 00                                SET_GAME_STATE ; SET_GAME_STATE(4);
  0036: 5b 00 3c 00 00 00 10 00 00 00 02 f5 06 00 00 00
        ; IF_EXPR  ; if !(g[1781]) goto L_001476 (else fallthrough; alternate target L_00144A)
L_00144A:
  0046: af 00 1a 00 00 00 01 e7 00 00 00 01 00 00 00 00 0d 06 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SET_SYNC(0)
  0060: af 00 12 00 00 00 04 f5 06 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1781] = 0
L_001476:
  0072: af 00 16 00 00 00 01 df 01 00 00 0d 06 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: DSDeInitWavePlay()
  0088: a4 00 01 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; SETUP_SCENE  ; SETUP_SCENE(op=1, arg0=0, arg1=0);
  00A6: 75 00 cc 20 00 00 00 00                    RES_CMD_75     ; RES_CMD_75(8396);
  00AE: af 00 24 00 00 00 01 ce 00 00 00 01 cc 20 00 00 01 12 00 00 00 01 00 00 00 00 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8396, 18, 0)
  00D2: af 00 3a 00 00 00 04 03 14 00 00 01 26 02 00 00 01 00 00 00 00 01 00 00 00 00 01 03 00 00 00 01 80 02 00 00 01 00 00 00 00 01 01 00 00 00 0d 06 00 00 00 06 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = SmackerSetupView(0, 0, 3, 640, 0, 1)
  010C: 5b 00 32 00 00 00 28 00 00 00 02 02 14 00 00 01 02 00 00 00 19 26 0f 00 00 00 02 02 14 00 00 01 14 00 00 00 1b 1e 00 00
        ; IF_EXPR  ; if !(l[4] < 2 || l[4] > 20) goto L_001542 (else fallthrough; alternate target L_001538)
L_001538:
  0134: d2 00 00 00                                AUDIO_STOP_CD  ; AUDIO_STOP_CD();
  0138: 68 00 0a 00 00 00                          JMP            ; goto L_001546
L_001542:
  013E: 8e 00 06 00                                AUDIO_PLAY_CD  ; AUDIO_PLAY_CD(track=6);
L_001546:
  0142: db 00 16 00 00 00 6e 01 00 00 66 01 00 00 06 00 02 fe 13 00 00 00
        ; SWITCH_EXPR  ; switch, 6 cases; table @0x16b4; default -> L_0016AC
L_00155C:
  0158: c0 00 01 00 00 00 00 80 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; FORMAT_STRING  ; FORMAT_STRING(msg=dynstr(1), dest="domintro.smk" /* STR 0x8000 = key4+0x0 */, args=[]);
  018A: 68 00 6e 01 00 00                          JMP            ; goto L_0016FC
L_001594:
  0190: c0 00 01 00 00 00 0d 80 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; FORMAT_STRING  ; FORMAT_STRING(msg=dynstr(1), dest="g-nome.smk" /* STR 0x800d = key4+0xd */, args=[]);
  01C2: 68 00 36 01 00 00                          JMP            ; goto L_0016FC
L_0015CC:
  01C8: c0 00 01 00 00 00 18 80 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; FORMAT_STRING  ; FORMAT_STRING(msg=dynstr(1), dest="dream.smk" /* STR 0x8018 = key4+0x18 */, args=[]);
  01FA: 68 00 fe 00 00 00                          JMP            ; goto L_0016FC
L_001604:
  0200: c0 00 01 00 00 00 22 80 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; FORMAT_STRING  ; FORMAT_STRING(msg=dynstr(1), dest="credits.smk" /* STR 0x8022 = key4+0x22 */, args=[]);
  0232: 68 00 c6 00 00 00                          JMP            ; goto L_0016FC
L_00163C:
  0238: c0 00 01 00 00 00 2e 80 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; FORMAT_STRING  ; FORMAT_STRING(msg=dynstr(1), dest="wilkins.smk" /* STR 0x802e = key4+0x2e */, args=[]);
  026A: 68 00 8e 00 00 00                          JMP            ; goto L_0016FC
L_001674:
  0270: c0 00 01 00 00 00 3a 80 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; FORMAT_STRING  ; FORMAT_STRING(msg=dynstr(1), dest="news.smk" /* STR 0x803a = key4+0x3a */, args=[]);
  02A2: 68 00 56 00 00 00                          JMP            ; goto L_0016FC
L_0016AC:
  02A8: a2 00                                      RETURN         ; halt / return
  02AA: 68 00 4e 00 00 00                          JMP            ; goto L_0016FC
; --- embedded switch table: 6 records x 12 bytes ---
  02B0: dc 00 00 00 00 00 16 00 00 00 00 00  .dc_table value=0 (0), target=L_0016CA, flag=0, pad=0
  02BC: dc 00 01 00 00 00 4e 00 00 00 00 00  .dc_table value=1 (1), target=L_00170E, flag=0, pad=0
  02C8: dc 00 02 00 00 00 86 00 00 00 00 00  .dc_table value=2 (2), target=L_001752, flag=0, pad=0
  02D4: dc 00 03 00 00 00 be 00 00 00 00 00  .dc_table value=3 (3), target=L_001796, flag=0, pad=0
  02E0: dc 00 04 00 00 00 f6 00 00 00 00 00  .dc_table value=4 (4), target=L_0017DA, flag=0, pad=0
  02EC: dc 00 05 00 00 00 2e 01 00 00 00 00  .dc_table value=5 (5), target=L_00181E, flag=0, pad=0
L_0016FC:
  02F8: 6b 00 1b 00 00 00 08 00 00 00 00 00 00 00 00 00 00 00
        ; CONFIG_SET  ; CONFIG_SET(27, 8);
  030A: 6b 00 20 00 00 00 08 00 00 00 00 00 00 00 00 00 00 00
        ; CONFIG_SET  ; CONFIG_SET(32, 8);
  031C: af 00 12 00 00 00 04 0a 03 00 00 02 ff 13 00 00 08 00
        ; EVAL_EXPR  ; eval: g[778] = l[1]
  032E: af 00 12 00 00 00 04 0b 03 00 00 02 00 14 00 00 08 00
        ; EVAL_EXPR  ; eval: g[779] = l[2]
  0340: af 00 12 00 00 00 04 0c 03 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[780] = 0
  0352: c0 00 02 00 00 00 43 80 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; FORMAT_STRING  ; FORMAT_STRING(msg=dynstr(2), dest=conststr(0x43 @+0x43, unresolved), args=[]);
  0384: af 00 44 00 00 00 04 03 14 00 00 01 27 02 00 00 01 01 00 00 00 01 02 00 00 00 01 02 00 00 00 01 00 00 00 00 01 00 00 00 00 01 09 00 00 00 01 00 00 00 00 02 01 14 00 00 0d 06 00 00 00 08 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = SmackerPlayAnimation(1, 2, 2, 0, 0, 9, 0, l[3])
  03C8: 5b 00 48 00 00 00 16 00 00 00 02 03 14 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(l[5] == 0) goto L_001814 (else fallthrough; alternate target L_0017E2)
L_0017E2:
  03DE: af 00 16 00 00 00 01 29 02 00 00 0d 06 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SmackerUnload()
  03F4: af 00 16 00 00 00 01 09 00 00 00 0e 06 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_9()
  040A: 68 00 18 00 00 00                          JMP            ; goto L_001826
L_001814:
  0410: af 00 12 00 00 00 04 d4 03 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[980] = 1
