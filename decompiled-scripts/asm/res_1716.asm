; G-NOME script resource #1716 (script ordinal 331)
; script-image virtual address (relative): 0x0001D276  size: 0x4A2 (1186 bytes)
; file offset: 0x0003692B   chunk: 1   fileIndex: 0
; instructions: 66  tables: 1  covered: 1186/1186
; embedded 0xdc table: 32 x 12 bytes at 0x0001D598..0x0001D718 (owner L_01D288)

  0000: c2 00 fe 13 00 00 00 00 00 00 1e 81 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=l[0], value=0, fmt="????" /* STR 0x811e = key4+0x11e */, formatted=0);
  0012: da 00 ff 13 00 00 10 03 00 00 90 04 00 00 20 01
        ; SWITCH_VAR  ; switch, 32 cases; table @0x1d598; default -> L_01D718
L_01D298:
  0022: c2 00 fe 13 00 00 00 00 00 00 23 81 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=l[0], value=0, fmt="FIL-30" /* STR 0x8123 = key4+0x123 */, formatted=0);
  0034: 68 00 6e 04 00 00                          JMP            ; goto L_01D718
L_01D2B0:
  003A: c2 00 fe 13 00 00 00 00 00 00 2a 81 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=l[0], value=0, fmt="FLECH" /* STR 0x812a = key4+0x12a */, formatted=0);
  004C: 68 00 56 04 00 00                          JMP            ; goto L_01D718
L_01D2C8:
  0052: c2 00 fe 13 00 00 00 00 00 00 30 81 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=l[0], value=0, fmt="P2MEC" /* STR 0x8130 = key4+0x130 */, formatted=0);
  0064: 68 00 3e 04 00 00                          JMP            ; goto L_01D718
L_01D2E0:
  006A: c2 00 fe 13 00 00 00 00 00 00 36 81 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=l[0], value=0, fmt="SAG/5T" /* STR 0x8136 = key4+0x136 */, formatted=0);
  007C: 68 00 26 04 00 00                          JMP            ; goto L_01D718
L_01D2F8:
  0082: c2 00 fe 13 00 00 00 00 00 00 3d 81 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=l[0], value=0, fmt="3cROCK" /* STR 0x813d = key4+0x13d */, formatted=0);
  0094: 68 00 0e 04 00 00                          JMP            ; goto L_01D718
L_01D310:
  009A: c2 00 fe 13 00 00 00 00 00 00 44 81 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=l[0], value=0, fmt="ECMp" /* STR 0x8144 = key4+0x144 */, formatted=0);
  00AC: 68 00 f6 03 00 00                          JMP            ; goto L_01D718
L_01D328:
  00B2: c2 00 fe 13 00 00 00 00 00 00 49 81 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=l[0], value=0, fmt="3cREAP" /* STR 0x8149 = key4+0x149 */, formatted=0);
  00C4: 68 00 de 03 00 00                          JMP            ; goto L_01D718
L_01D340:
  00CA: c2 00 fe 13 00 00 00 00 00 00 50 81 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=l[0], value=0, fmt="HSSO" /* STR 0x8150 = key4+0x150 */, formatted=0);
  00DC: 68 00 c6 03 00 00                          JMP            ; goto L_01D718
L_01D358:
  00E2: c2 00 fe 13 00 00 00 00 00 00 55 81 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=l[0], value=0, fmt="SREM" /* STR 0x8155 = key4+0x155 */, formatted=0);
  00F4: 68 00 ae 03 00 00                          JMP            ; goto L_01D718
L_01D370:
  00FA: c2 00 fe 13 00 00 00 00 00 00 5a 81 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=l[0], value=0, fmt="PRIF44" /* STR 0x815a = key4+0x15a */, formatted=0);
  010C: 68 00 96 03 00 00                          JMP            ; goto L_01D718
L_01D388:
  0112: c2 00 fe 13 00 00 00 00 00 00 61 81 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=l[0], value=0, fmt="GAUS30" /* STR 0x8161 = key4+0x161 */, formatted=0);
  0124: 68 00 7e 03 00 00                          JMP            ; goto L_01D718
L_01D3A0:
  012A: c2 00 fe 13 00 00 00 00 00 00 68 81 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=l[0], value=0, fmt="GAUS20" /* STR 0x8168 = key4+0x168 */, formatted=0);
  013C: 68 00 66 03 00 00                          JMP            ; goto L_01D718
L_01D3B8:
  0142: c2 00 fe 13 00 00 00 00 00 00 6f 81 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=l[0], value=0, fmt="VISOM" /* STR 0x816f = key4+0x16f */, formatted=0);
  0154: 68 00 4e 03 00 00                          JMP            ; goto L_01D718
L_01D3D0:
  015A: c2 00 fe 13 00 00 00 00 00 00 75 81 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=l[0], value=0, fmt="GASHR" /* STR 0x8175 = key4+0x175 */, formatted=0);
  016C: 68 00 36 03 00 00                          JMP            ; goto L_01D718
L_01D3E8:
  0172: c2 00 fe 13 00 00 00 00 00 00 7b 81 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=l[0], value=0, fmt="EGGR" /* STR 0x817b = key4+0x17b */, formatted=0);
  0184: 68 00 1e 03 00 00                          JMP            ; goto L_01D718
L_01D400:
  018A: c2 00 fe 13 00 00 00 00 00 00 80 81 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=l[0], value=0, fmt="GRAY7" /* STR 0x8180 = key4+0x180 */, formatted=0);
  019C: 68 00 06 03 00 00                          JMP            ; goto L_01D718
L_01D418:
  01A2: c2 00 fe 13 00 00 00 00 00 00 86 81 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=l[0], value=0, fmt="PUG" /* STR 0x8186 = key4+0x186 */, formatted=0);
  01B4: 68 00 ee 02 00 00                          JMP            ; goto L_01D718
L_01D430:
  01BA: c2 00 fe 13 00 00 00 00 00 00 8a 81 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=l[0], value=0, fmt="CHUM" /* STR 0x818a = key4+0x18a */, formatted=0);
  01CC: 68 00 d6 02 00 00                          JMP            ; goto L_01D718
L_01D448:
  01D2: c2 00 fe 13 00 00 00 00 00 00 8f 81 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=l[0], value=0, fmt="DASY" /* STR 0x818f = key4+0x18f */, formatted=0);
  01E4: 68 00 be 02 00 00                          JMP            ; goto L_01D718
L_01D460:
  01EA: c2 00 fe 13 00 00 00 00 00 00 94 81 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=l[0], value=0, fmt="AIM-9" /* STR 0x8194 = key4+0x194 */, formatted=0);
  01FC: 68 00 a6 02 00 00                          JMP            ; goto L_01D718
L_01D478:
  0202: c2 00 fe 13 00 00 00 00 00 00 9a 81 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=l[0], value=0, fmt="HOMP11" /* STR 0x819a = key4+0x19a */, formatted=0);
  0214: 68 00 8e 02 00 00                          JMP            ; goto L_01D718
L_01D490:
  021A: c2 00 fe 13 00 00 00 00 00 00 a1 81 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=l[0], value=0, fmt="RUPP" /* STR 0x81a1 = key4+0x1a1 */, formatted=0);
  022C: 68 00 76 02 00 00                          JMP            ; goto L_01D718
L_01D4A8:
  0232: c2 00 fe 13 00 00 00 00 00 00 a6 81 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=l[0], value=0, fmt="CETI" /* STR 0x81a6 = key4+0x1a6 */, formatted=0);
  0244: 68 00 5e 02 00 00                          JMP            ; goto L_01D718
L_01D4C0:
  024A: c2 00 fe 13 00 00 00 00 00 00 ab 81 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=l[0], value=0, fmt="RAID" /* STR 0x81ab = key4+0x1ab */, formatted=0);
  025C: 68 00 46 02 00 00                          JMP            ; goto L_01D718
L_01D4D8:
  0262: c2 00 fe 13 00 00 00 00 00 00 b0 81 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=l[0], value=0, fmt="zWASP" /* STR 0x81b0 = key4+0x1b0 */, formatted=0);
  0274: 68 00 2e 02 00 00                          JMP            ; goto L_01D718
L_01D4F0:
  027A: c2 00 fe 13 00 00 00 00 00 00 b6 81 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=l[0], value=0, fmt="UNKPA" /* STR 0x81b6 = key4+0x1b6 */, formatted=0);
  028C: 68 00 16 02 00 00                          JMP            ; goto L_01D718
L_01D508:
  0292: c2 00 fe 13 00 00 00 00 00 00 bc 81 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=l[0], value=0, fmt="LRIP" /* STR 0x81bc = key4+0x1bc */, formatted=0);
  02A4: 68 00 fe 01 00 00                          JMP            ; goto L_01D718
L_01D520:
  02AA: c2 00 fe 13 00 00 00 00 00 00 c1 81 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=l[0], value=0, fmt="POPPR" /* STR 0x81c1 = key4+0x1c1 */, formatted=0);
  02BC: 68 00 e6 01 00 00                          JMP            ; goto L_01D718
L_01D538:
  02C2: c2 00 fe 13 00 00 00 00 00 00 c7 81 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=l[0], value=0, fmt="ARC-M" /* STR 0x81c7 = key4+0x1c7 */, formatted=0);
  02D4: 68 00 ce 01 00 00                          JMP            ; goto L_01D718
L_01D550:
  02DA: c2 00 fe 13 00 00 00 00 00 00 cd 81 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=l[0], value=0, fmt="WaRT" /* STR 0x81cd = key4+0x1cd */, formatted=0);
  02EC: 68 00 b6 01 00 00                          JMP            ; goto L_01D718
L_01D568:
  02F2: c2 00 fe 13 00 00 00 00 00 00 d2 81 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=l[0], value=0, fmt="TAR-12" /* STR 0x81d2 = key4+0x1d2 */, formatted=0);
  0304: 68 00 9e 01 00 00                          JMP            ; goto L_01D718
L_01D580:
  030A: c2 00 fe 13 00 00 00 00 00 00 d9 81 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=l[0], value=0, fmt="LaserSite" /* STR 0x81d9 = key4+0x1d9 */, formatted=0);
  031C: 68 00 86 01 00 00                          JMP            ; goto L_01D718
; --- embedded switch table: 32 records x 12 bytes ---
  0322: dc 00 01 00 00 00 10 00 00 00 00 00  .dc_table value=1 (1), target=L_01D5A8, flag=0, pad=0
  032E: dc 00 03 00 00 00 28 00 00 00 00 00  .dc_table value=3 (3), target=L_01D5CC, flag=0, pad=0
  033A: dc 00 02 00 00 00 40 00 00 00 00 00  .dc_table value=2 (2), target=L_01D5F0, flag=0, pad=0
  0346: dc 00 04 00 00 00 58 00 00 00 00 00  .dc_table value=4 (4), target=L_01D614, flag=0, pad=0
  0352: dc 00 05 00 00 00 70 00 00 00 00 00  .dc_table value=5 (5), target=L_01D638, flag=0, pad=0
  035E: dc 00 1b 00 00 00 88 00 00 00 00 00  .dc_table value=27 (27), target=L_01D65C, flag=0, pad=0
  036A: dc 00 06 00 00 00 a0 00 00 00 00 00  .dc_table value=6 (6), target=L_01D680, flag=0, pad=0
  0376: dc 00 0f 00 00 00 b8 00 00 00 00 00  .dc_table value=15 (15), target=L_01D6A4, flag=0, pad=0
  0382: dc 00 10 00 00 00 d0 00 00 00 00 00  .dc_table value=16 (16), target=L_01D6C8, flag=0, pad=0
  038E: dc 00 18 00 00 00 e8 00 00 00 00 00  .dc_table value=24 (24), target=L_01D6EC, flag=0, pad=0
  039A: dc 00 16 00 00 00 00 01 00 00 00 00  .dc_table value=22 (22), target=L_01D710, flag=0, pad=0
  03A6: dc 00 17 00 00 00 18 01 00 00 00 00  .dc_table value=23 (23), target=L_01D734, flag=0, pad=0
  03B2: dc 00 07 00 00 00 30 01 00 00 00 00  .dc_table value=7 (7), target=L_01D758, flag=0, pad=0
  03BE: dc 00 1a 00 00 00 48 01 00 00 00 00  .dc_table value=26 (26), target=L_01D77C, flag=0, pad=0
  03CA: dc 00 19 00 00 00 60 01 00 00 00 00  .dc_table value=25 (25), target=L_01D7A0, flag=0, pad=0
  03D6: dc 00 08 00 00 00 78 01 00 00 00 00  .dc_table value=8 (8), target=L_01D7C4, flag=0, pad=0
  03E2: dc 00 09 00 00 00 90 01 00 00 00 00  .dc_table value=9 (9), target=L_01D7E8, flag=0, pad=0
  03EE: dc 00 0a 00 00 00 a8 01 00 00 00 00  .dc_table value=10 (10), target=L_01D80C, flag=0, pad=0
  03FA: dc 00 0b 00 00 00 c0 01 00 00 00 00  .dc_table value=11 (11), target=L_01D830, flag=0, pad=0
  0406: dc 00 0c 00 00 00 d8 01 00 00 00 00  .dc_table value=12 (12), target=L_01D854, flag=0, pad=0
  0412: dc 00 0d 00 00 00 f0 01 00 00 00 00  .dc_table value=13 (13), target=L_01D878, flag=0, pad=0
  041E: dc 00 0e 00 00 00 08 02 00 00 00 00  .dc_table value=14 (14), target=L_01D89C, flag=0, pad=0
  042A: dc 00 12 00 00 00 20 02 00 00 00 00  .dc_table value=18 (18), target=L_01D8C0, flag=0, pad=0
  0436: dc 00 13 00 00 00 38 02 00 00 00 00  .dc_table value=19 (19), target=L_01D8E4, flag=0, pad=0
  0442: dc 00 14 00 00 00 50 02 00 00 00 00  .dc_table value=20 (20), target=L_01D908, flag=0, pad=0
  044E: dc 00 15 00 00 00 68 02 00 00 00 00  .dc_table value=21 (21), target=L_01D92C, flag=0, pad=0
  045A: dc 00 11 00 00 00 80 02 00 00 00 00  .dc_table value=17 (17), target=L_01D950, flag=0, pad=0
  0466: dc 00 1c 00 00 00 98 02 00 00 00 00  .dc_table value=28 (28), target=L_01D974, flag=0, pad=0
  0472: dc 00 1d 00 00 00 b0 02 00 00 00 00  .dc_table value=29 (29), target=L_01D998, flag=0, pad=0
  047E: dc 00 1e 00 00 00 c8 02 00 00 00 00  .dc_table value=30 (30), target=L_01D9BC, flag=0, pad=0
  048A: dc 00 1f 00 00 00 e0 02 00 00 00 00  .dc_table value=31 (31), target=L_01D9E0, flag=0, pad=0
  0496: dc 00 20 00 00 00 f8 02 00 00 00 00  .dc_table value=32 (32), target=L_01DA04, flag=0, pad=0
