; G-NOME script resource #5063 (script ordinal 1212)
; script-image virtual address (relative): 0x0006E094  size: 0x366 (870 bytes)
; file offset: 0x00087749   chunk: 4   fileIndex: 0
; instructions: 49  tables: 1  covered: 870/870
; embedded 0xdc table: 23 x 12 bytes at 0x0006E2E6..0x0006E3FA (owner L_06E0A8)

  0000: 5b 00 14 00 00 00 12 00 00 00 02 ff 13 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[1])) goto L_06E0A8 (else fallthrough; alternate target L_06E0A6)
L_06E0A6:
  0012: a2 00                                      RETURN         ; halt / return
L_06E0A8:
  0014: db 00 16 00 00 00 3e 02 00 00 52 03 00 00 17 00 02 fe 13 00 00 00
        ; SWITCH_EXPR  ; switch, 23 cases; table @0x6e2e6; default -> L_06E3FA
L_06E0BE:
  002A: c2 00 ff 13 00 00 00 00 00 00 09 82 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=l[1], value=0, fmt="Jay Lee, Lead Artist" /* STR 0x8209 = key4+0x209 */, formatted=0);
  003C: 68 00 2a 03 00 00                          JMP            ; goto L_06E3FA
L_06E0D6:
  0042: c2 00 ff 13 00 00 00 00 00 00 1e 82 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=l[1], value=0, fmt="Dan Borth, Artist" /* STR 0x821e = key4+0x21e */, formatted=0);
  0054: 68 00 12 03 00 00                          JMP            ; goto L_06E3FA
L_06E0EE:
  005A: c2 00 ff 13 00 00 00 00 00 00 30 82 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=l[1], value=0, fmt="Jay Hosfelt, Artist" /* STR 0x8230 = key4+0x230 */, formatted=0);
  006C: 68 00 fa 02 00 00                          JMP            ; goto L_06E3FA
L_06E106:
  0072: c2 00 ff 13 00 00 00 00 00 00 44 82 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=l[1], value=0, fmt="Tim Higgins, Artist" /* STR 0x8244 = key4+0x244 */, formatted=0);
  0084: 68 00 e2 02 00 00                          JMP            ; goto L_06E3FA
L_06E11E:
  008A: c2 00 ff 13 00 00 00 00 00 00 58 82 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=l[1], value=0, fmt="Bill Daly, Artist" /* STR 0x8258 = key4+0x258 */, formatted=0);
  009C: 68 00 ca 02 00 00                          JMP            ; goto L_06E3FA
L_06E136:
  00A2: c2 00 ff 13 00 00 00 00 00 00 6a 82 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=l[1], value=0, fmt="Dave Haber, Artist" /* STR 0x826a = key4+0x26a */, formatted=0);
  00B4: 68 00 b2 02 00 00                          JMP            ; goto L_06E3FA
L_06E14E:
  00BA: c2 00 ff 13 00 00 00 00 00 00 7d 82 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=l[1], value=0, fmt="Eric Smith, Artist" /* STR 0x827d = key4+0x27d */, formatted=0);
  00CC: 68 00 9a 02 00 00                          JMP            ; goto L_06E3FA
L_06E166:
  00D2: c2 00 ff 13 00 00 00 00 00 00 90 82 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=l[1], value=0, fmt="Kurt Heiden, Lead Audio" /* STR 0x8290 = key4+0x290 */, formatted=0);
  00E4: 68 00 82 02 00 00                          JMP            ; goto L_06E3FA
L_06E17E:
  00EA: c2 00 ff 13 00 00 00 00 00 00 a8 82 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=l[1], value=0, fmt="Matthew Cox, Artist" /* STR 0x82a8 = key4+0x2a8 */, formatted=0);
  00FC: 68 00 6a 02 00 00                          JMP            ; goto L_06E3FA
L_06E196:
  0102: c2 00 ff 13 00 00 00 00 00 00 bc 82 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=l[1], value=0, fmt="Mike Ton, Artist" /* STR 0x82bc = key4+0x2bc */, formatted=0);
  0114: 68 00 52 02 00 00                          JMP            ; goto L_06E3FA
L_06E1AE:
  011A: c2 00 ff 13 00 00 00 00 00 00 cd 82 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=l[1], value=0, fmt="Chris DeSimone, Artist" /* STR 0x82cd = key4+0x2cd */, formatted=0);
  012C: 68 00 3a 02 00 00                          JMP            ; goto L_06E3FA
L_06E1C6:
  0132: c2 00 ff 13 00 00 00 00 00 00 e4 82 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=l[1], value=0, fmt="Mario Merino, Artist" /* STR 0x82e4 = key4+0x2e4 */, formatted=0);
  0144: 68 00 22 02 00 00                          JMP            ; goto L_06E3FA
L_06E1DE:
  014A: c2 00 ff 13 00 00 00 00 00 00 f9 82 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=l[1], value=0, fmt="Kelly Hoerner, Assoc. Producer" /* STR 0x82f9 = key4+0x2f9 */, formatted=0);
  015C: 68 00 0a 02 00 00                          JMP            ; goto L_06E3FA
L_06E1F6:
  0162: c2 00 ff 13 00 00 00 00 00 00 18 83 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=l[1], value=0, fmt="Dennis Gyor, Artist" /* STR 0x8318 = key4+0x318 */, formatted=0);
  0174: 68 00 f2 01 00 00                          JMP            ; goto L_06E3FA
L_06E20E:
  017A: c2 00 ff 13 00 00 00 00 00 00 2c 83 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=l[1], value=0, fmt="Mike Napodano, Artist" /* STR 0x832c = key4+0x32c */, formatted=0);
  018C: 68 00 da 01 00 00                          JMP            ; goto L_06E3FA
L_06E226:
  0192: c2 00 ff 13 00 00 00 00 00 00 42 83 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=l[1], value=0, fmt="Randy Avilla, Artist" /* STR 0x8342 = key4+0x342 */, formatted=0);
  01A4: 68 00 c2 01 00 00                          JMP            ; goto L_06E3FA
L_06E23E:
  01AA: c2 00 ff 13 00 00 00 00 00 00 57 83 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=l[1], value=0, fmt="Russ Cable, Programmer" /* STR 0x8357 = key4+0x357 */, formatted=0);
  01BC: 68 00 aa 01 00 00                          JMP            ; goto L_06E3FA
L_06E256:
  01C2: c2 00 ff 13 00 00 00 00 00 00 6e 83 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=l[1], value=0, fmt="Alan Josephson, Programmer" /* STR 0x836e = key4+0x36e */, formatted=0);
  01D4: 68 00 92 01 00 00                          JMP            ; goto L_06E3FA
L_06E26E:
  01DA: c2 00 ff 13 00 00 00 00 00 00 89 83 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=l[1], value=0, fmt="Dan Donahue, Programmer" /* STR 0x8389 = key4+0x389 */, formatted=0);
  01EC: 68 00 7a 01 00 00                          JMP            ; goto L_06E3FA
L_06E286:
  01F2: c2 00 ff 13 00 00 00 00 00 00 a1 83 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=l[1], value=0, fmt="Bill Fahle, Lead Programmer" /* STR 0x83a1 = key4+0x3a1 */, formatted=0);
  0204: 68 00 62 01 00 00                          JMP            ; goto L_06E3FA
L_06E29E:
  020A: c2 00 ff 13 00 00 00 00 00 00 bd 83 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=l[1], value=0, fmt="Todd Porter, Co-Producer" /* STR 0x83bd = key4+0x3bd */, formatted=0);
  021C: 68 00 4a 01 00 00                          JMP            ; goto L_06E3FA
L_06E2B6:
  0222: c2 00 ff 13 00 00 00 00 00 00 d6 83 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=l[1], value=0, fmt="Jeremiah O'Flaherty, Art Director" /* STR 0x83d6 = key4+0x3d6 */, formatted=0);
  0234: 68 00 32 01 00 00                          JMP            ; goto L_06E3FA
L_06E2CE:
  023A: c2 00 ff 13 00 00 00 00 00 00 f8 83 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=l[1], value=0, fmt="Early G-Nome Experiment" /* STR 0x83f8 = key4+0x3f8 */, formatted=0);
  024C: 68 00 1a 01 00 00                          JMP            ; goto L_06E3FA
; --- embedded switch table: 23 records x 12 bytes ---
  0252: dc 00 00 00 00 00 16 00 00 00 00 00  .dc_table value=0 (0), target=L_06E2FC, flag=0, pad=0
  025E: dc 00 01 00 00 00 2e 00 00 00 00 00  .dc_table value=1 (1), target=L_06E320, flag=0, pad=0
  026A: dc 00 02 00 00 00 46 00 00 00 00 00  .dc_table value=2 (2), target=L_06E344, flag=0, pad=0
  0276: dc 00 03 00 00 00 5e 00 00 00 00 00  .dc_table value=3 (3), target=L_06E368, flag=0, pad=0
  0282: dc 00 04 00 00 00 76 00 00 00 00 00  .dc_table value=4 (4), target=L_06E38C, flag=0, pad=0
  028E: dc 00 05 00 00 00 8e 00 00 00 00 00  .dc_table value=5 (5), target=L_06E3B0, flag=0, pad=0
  029A: dc 00 06 00 00 00 a6 00 00 00 00 00  .dc_table value=6 (6), target=L_06E3D4, flag=0, pad=0
  02A6: dc 00 07 00 00 00 be 00 00 00 00 00  .dc_table value=7 (7), target=L_06E3F8, flag=0, pad=0
  02B2: dc 00 08 00 00 00 d6 00 00 00 00 00  .dc_table value=8 (8), target=L_06E41C, flag=0, pad=0
  02BE: dc 00 09 00 00 00 ee 00 00 00 00 00  .dc_table value=9 (9), target=L_06E440, flag=0, pad=0
  02CA: dc 00 0a 00 00 00 06 01 00 00 00 00  .dc_table value=10 (10), target=L_06E464, flag=0, pad=0
  02D6: dc 00 0b 00 00 00 1e 01 00 00 00 00  .dc_table value=11 (11), target=L_06E488, flag=0, pad=0
  02E2: dc 00 0c 00 00 00 36 01 00 00 00 00  .dc_table value=12 (12), target=L_06E4AC, flag=0, pad=0
  02EE: dc 00 0d 00 00 00 4e 01 00 00 00 00  .dc_table value=13 (13), target=L_06E4D0, flag=0, pad=0
  02FA: dc 00 0e 00 00 00 66 01 00 00 00 00  .dc_table value=14 (14), target=L_06E4F4, flag=0, pad=0
  0306: dc 00 0f 00 00 00 7e 01 00 00 00 00  .dc_table value=15 (15), target=L_06E518, flag=0, pad=0
  0312: dc 00 10 00 00 00 96 01 00 00 00 00  .dc_table value=16 (16), target=L_06E53C, flag=0, pad=0
  031E: dc 00 11 00 00 00 ae 01 00 00 00 00  .dc_table value=17 (17), target=L_06E560, flag=0, pad=0
  032A: dc 00 12 00 00 00 c6 01 00 00 00 00  .dc_table value=18 (18), target=L_06E584, flag=0, pad=0
  0336: dc 00 13 00 00 00 de 01 00 00 00 00  .dc_table value=19 (19), target=L_06E5A8, flag=0, pad=0
  0342: dc 00 14 00 00 00 f6 01 00 00 00 00  .dc_table value=20 (20), target=L_06E5CC, flag=0, pad=0
  034E: dc 00 15 00 00 00 0e 02 00 00 00 00  .dc_table value=21 (21), target=L_06E5F0, flag=0, pad=0
  035A: dc 00 16 00 00 00 26 02 00 00 00 00  .dc_table value=22 (22), target=L_06E614, flag=0, pad=0
