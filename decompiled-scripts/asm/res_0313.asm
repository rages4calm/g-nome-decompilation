; G-NOME script resource #313 (script ordinal 30)
; script-image virtual address (relative): 0x00002076  size: 0x29E (670 bytes)
; file offset: 0x0001B72B   chunk: 0   fileIndex: 0
; instructions: 50  tables: 1  covered: 670/670
; embedded 0xdc table: 20 x 12 bytes at 0x0000216C..0x0000225C (owner L_002090)

  0000: 5b 00 12 00 00 00 10 00 00 00 02 43 08 00 00 00
        ; IF_EXPR  ; if !(g[2115]) goto L_002088 (else fallthrough; alternate target L_002086)
L_002086:
  0010: a2 00                                      RETURN         ; halt / return
L_002088:
  0012: 6d 00 00 00 00 00 00 00                    CLEAR_CALLBACKS ; CLEAR_CALLBACKS(id=0, mode=0);
  001A: db 00 16 00 00 00 dc 00 00 00 cc 01 00 00 14 00 02 fe 13 00 00 00
        ; SWITCH_EXPR  ; switch, 20 cases; table @0x216c; default -> L_00225C
L_0020A6:
  0030: 02 00                                      NOP            ; nop();
  0032: 68 00 b4 01 00 00                          JMP            ; goto L_00225C
L_0020AE:
  0038: 8e 00 02 00                                AUDIO_PLAY_CD  ; AUDIO_PLAY_CD(track=2);
  003C: 68 00 aa 01 00 00                          JMP            ; goto L_00225C
L_0020B8:
  0042: 8e 00 03 00                                AUDIO_PLAY_CD  ; AUDIO_PLAY_CD(track=3);
  0046: 68 00 a0 01 00 00                          JMP            ; goto L_00225C
L_0020C2:
  004C: 8e 00 04 00                                AUDIO_PLAY_CD  ; AUDIO_PLAY_CD(track=4);
  0050: 68 00 96 01 00 00                          JMP            ; goto L_00225C
L_0020CC:
  0056: 8e 00 05 00                                AUDIO_PLAY_CD  ; AUDIO_PLAY_CD(track=5);
  005A: 68 00 8c 01 00 00                          JMP            ; goto L_00225C
L_0020D6:
  0060: 8e 00 06 00                                AUDIO_PLAY_CD  ; AUDIO_PLAY_CD(track=6);
  0064: 68 00 82 01 00 00                          JMP            ; goto L_00225C
L_0020E0:
  006A: 8e 00 07 00                                AUDIO_PLAY_CD  ; AUDIO_PLAY_CD(track=7);
  006E: 68 00 78 01 00 00                          JMP            ; goto L_00225C
L_0020EA:
  0074: 8e 00 08 00                                AUDIO_PLAY_CD  ; AUDIO_PLAY_CD(track=8);
  0078: 68 00 6e 01 00 00                          JMP            ; goto L_00225C
L_0020F4:
  007E: 8e 00 09 00                                AUDIO_PLAY_CD  ; AUDIO_PLAY_CD(track=9);
  0082: 68 00 64 01 00 00                          JMP            ; goto L_00225C
L_0020FE:
  0088: 8e 00 0a 00                                AUDIO_PLAY_CD  ; AUDIO_PLAY_CD(track=10);
  008C: 68 00 5a 01 00 00                          JMP            ; goto L_00225C
L_002108:
  0092: 8e 00 0b 00                                AUDIO_PLAY_CD  ; AUDIO_PLAY_CD(track=11);
  0096: 68 00 50 01 00 00                          JMP            ; goto L_00225C
L_002112:
  009C: 8e 00 0c 00                                AUDIO_PLAY_CD  ; AUDIO_PLAY_CD(track=12);
  00A0: 68 00 46 01 00 00                          JMP            ; goto L_00225C
L_00211C:
  00A6: 8e 00 0d 00                                AUDIO_PLAY_CD  ; AUDIO_PLAY_CD(track=13);
  00AA: 68 00 3c 01 00 00                          JMP            ; goto L_00225C
L_002126:
  00B0: 8e 00 0e 00                                AUDIO_PLAY_CD  ; AUDIO_PLAY_CD(track=14);
  00B4: 68 00 32 01 00 00                          JMP            ; goto L_00225C
L_002130:
  00BA: 8e 00 0f 00                                AUDIO_PLAY_CD  ; AUDIO_PLAY_CD(track=15);
  00BE: 68 00 28 01 00 00                          JMP            ; goto L_00225C
L_00213A:
  00C4: 8e 00 10 00                                AUDIO_PLAY_CD  ; AUDIO_PLAY_CD(track=16);
  00C8: 68 00 1e 01 00 00                          JMP            ; goto L_00225C
L_002144:
  00CE: 8e 00 11 00                                AUDIO_PLAY_CD  ; AUDIO_PLAY_CD(track=17);
  00D2: 68 00 14 01 00 00                          JMP            ; goto L_00225C
L_00214E:
  00D8: 8e 00 12 00                                AUDIO_PLAY_CD  ; AUDIO_PLAY_CD(track=18);
  00DC: 68 00 0a 01 00 00                          JMP            ; goto L_00225C
L_002158:
  00E2: 8e 00 13 00                                AUDIO_PLAY_CD  ; AUDIO_PLAY_CD(track=19);
  00E6: 68 00 00 01 00 00                          JMP            ; goto L_00225C
L_002162:
  00EC: 8e 00 14 00                                AUDIO_PLAY_CD  ; AUDIO_PLAY_CD(track=20);
  00F0: 68 00 f6 00 00 00                          JMP            ; goto L_00225C
; --- embedded switch table: 20 records x 12 bytes ---
  00F6: dc 00 01 00 00 00 16 00 00 00 00 00  .dc_table value=1 (1), target=L_002182, flag=0, pad=0
  0102: dc 00 02 00 00 00 1e 00 00 00 00 00  .dc_table value=2 (2), target=L_002196, flag=0, pad=0
  010E: dc 00 03 00 00 00 28 00 00 00 00 00  .dc_table value=3 (3), target=L_0021AC, flag=0, pad=0
  011A: dc 00 04 00 00 00 32 00 00 00 00 00  .dc_table value=4 (4), target=L_0021C2, flag=0, pad=0
  0126: dc 00 05 00 00 00 3c 00 00 00 00 00  .dc_table value=5 (5), target=L_0021D8, flag=0, pad=0
  0132: dc 00 06 00 00 00 46 00 00 00 00 00  .dc_table value=6 (6), target=L_0021EE, flag=0, pad=0
  013E: dc 00 07 00 00 00 50 00 00 00 00 00  .dc_table value=7 (7), target=L_002204, flag=0, pad=0
  014A: dc 00 08 00 00 00 5a 00 00 00 00 00  .dc_table value=8 (8), target=L_00221A, flag=0, pad=0
  0156: dc 00 09 00 00 00 64 00 00 00 00 00  .dc_table value=9 (9), target=L_002230, flag=0, pad=0
  0162: dc 00 0a 00 00 00 6e 00 00 00 00 00  .dc_table value=10 (10), target=L_002246, flag=0, pad=0
  016E: dc 00 0b 00 00 00 78 00 00 00 00 00  .dc_table value=11 (11), target=L_00225C, flag=0, pad=0
  017A: dc 00 0c 00 00 00 82 00 00 00 00 00  .dc_table value=12 (12), target=L_002272, flag=0, pad=0
  0186: dc 00 0d 00 00 00 8c 00 00 00 00 00  .dc_table value=13 (13), target=L_002288, flag=0, pad=0
  0192: dc 00 0e 00 00 00 96 00 00 00 00 00  .dc_table value=14 (14), target=L_00229E, flag=0, pad=0
  019E: dc 00 0f 00 00 00 a0 00 00 00 00 00  .dc_table value=15 (15), target=L_0022B4, flag=0, pad=0
  01AA: dc 00 10 00 00 00 aa 00 00 00 00 00  .dc_table value=16 (16), target=L_0022CA, flag=0, pad=0
  01B6: dc 00 11 00 00 00 b4 00 00 00 00 00  .dc_table value=17 (17), target=L_0022E0, flag=0, pad=0
  01C2: dc 00 12 00 00 00 be 00 00 00 00 00  .dc_table value=18 (18), target=L_0022F6, flag=0, pad=0
  01CE: dc 00 13 00 00 00 c8 00 00 00 00 00  .dc_table value=19 (19), target=L_00230C, flag=0, pad=0
  01DA: dc 00 14 00 00 00 d2 00 00 00 00 00  .dc_table value=20 (20), target=L_002322, flag=0, pad=0
L_00225C:
  01E6: af 00 12 00 00 00 04 b3 04 00 00 02 fe 13 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1203] = l[0]
  01F8: af 00 30 00 00 00 04 ff 13 00 00 01 52 00 00 00 01 37 01 00 00 01 00 00 00 00 02 fe 13 00 00 01 01 00 00 00 13 0d 02 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = ARRAY_GET(311, 0, l[0] - 1)
  0228: 5b 00 52 00 00 00 1c 00 00 00 02 b4 04 00 00 10 27 09 00 00 00 02 af 04 00 00 1d 00
        ; IF_EXPR  ; if !(!(g[1204]) && g[1199]) goto L_0022F0 (else fallthrough; alternate target L_0022BA)
L_0022BA:
  0244: af 00 36 00 00 00 04 ff 13 00 00 02 ff 13 00 00 01 52 00 00 00 02 af 04 00 00 02 b0 04 00 00 01 03 00 00 00 0d 02 00 00 00 03 00 00 00 01 e8 03 00 00 15 12 08 00
        ; EVAL_EXPR  ; eval: l[1] = l[1] + ARRAY_GET(g[1199], g[1200], 3) / 1000
L_0022F0:
  027A: af 00 12 00 00 00 04 b2 04 00 00 02 ff 13 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1202] = l[1]
  028C: c4 00 00 00 00 00 3b 01 00 00 e8 03 00 00 00 00 00 00
        ; SCHEDULE_CALLBACK  ; SCHEDULE_CALLBACK(id=0, a1=315, a2=1000, arg4=0);
