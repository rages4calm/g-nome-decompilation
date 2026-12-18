; G-NOME script resource #379 (script ordinal 90)
; script-image virtual address (relative): 0x0000436C  size: 0x642 (1602 bytes)
; file offset: 0x0001DA21   chunk: 0   fileIndex: 0
; instructions: 85  tables: 1  covered: 1602/1602
; embedded 0xdc table: 11 x 12 bytes at 0x000048D8..0x0000495C (owner L_0044E0)

  0000: 5b 00 2a 00 00 00 28 00 00 00 02 ff 13 00 00 01 01 00 00 00 0f 19 26 0f 00 00 00 02 ff 13 00 00 01 05 00 00 00 1b 1e 00
        ; IF_EXPR  ; if !(l[1] < -1 || l[1] > 5) goto L_004396 (else fallthrough; alternate target L_004394)
L_004394:
  0028: a2 00                                      RETURN         ; halt / return
L_004396:
  002A: af 00 12 00 00 00 04 01 14 00 00 02 13 07 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = g[1811]
  003C: 5b 00 24 00 00 00 12 00 00 00 02 01 14 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[3])) goto L_0043CC (else fallthrough; alternate target L_0043BA)
L_0043BA:
  004E: af 00 12 00 00 00 04 01 14 00 00 02 fe 13 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = l[0]
L_0043CC:
  0060: 5b 00 14 00 00 00 12 00 00 00 02 01 14 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[3])) goto L_0043E0 (else fallthrough; alternate target L_0043DE)
L_0043DE:
  0072: a2 00                                      RETURN         ; halt / return
L_0043E0:
  0074: af 00 14 00 00 00 04 02 14 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = -1
  0088: 5b 00 30 00 00 00 18 00 00 00 02 ff 13 00 00 01 01 00 00 00 0f 1b 00 00
        ; IF_EXPR  ; if !(l[1] > -1) goto L_004424 (else fallthrough; alternate target L_00440C)
L_00440C:
  00A0: af 00 18 00 00 00 04 02 14 00 00 04 be 04 00 00 02 ff 13 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[4] = *(uint32_t*)(&g[1214] + (l[1])*4)
L_004424:
  00B8: 5b 00 24 00 00 00 22 00 00 00 02 02 14 00 00 10 26 0f 00 00 00 02 fe 13 00 00 02 02 14 00 00 17 1e 00
        ; IF_EXPR  ; if !(!(l[4]) || l[0] == l[4]) goto L_004448 (else fallthrough; alternate target L_004446)
L_004446:
  00DA: a2 00                                      RETURN         ; halt / return
L_004448:
  00DC: af 00 12 00 00 00 04 03 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = 0
  00EE: af 00 12 00 00 00 04 04 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = 0
  0100: af 00 12 00 00 00 04 05 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = 0
  0112: af 00 12 00 00 00 04 06 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[8] = 0
  0124: af 00 12 00 00 00 04 07 14 00 00 01 02 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[9] = 2
  0136: 5b 00 3e 00 00 00 18 00 00 00 02 02 14 00 00 01 01 00 00 00 0f 1c 00 00
        ; IF_EXPR  ; if !(l[4] != -1) goto L_0044E0 (else fallthrough; alternate target L_0044BA)
L_0044BA:
  014E: af 00 26 00 00 00 04 06 14 00 00 01 17 01 00 00 02 02 14 00 00 01 00 00 00 00 0d 0a 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[8] = GetProperty(l[4], 0)
L_0044E0:
  0174: db 00 16 00 00 00 f8 03 00 00 7c 04 00 00 0b 00 02 00 14 00 00 00
        ; SWITCH_EXPR  ; switch, 11 cases; table @0x48d8; default -> L_00495C
L_0044F6:
  018A: 5b 00 18 00 00 00 16 00 00 00 02 01 14 00 00 02 02 14 00 00 17 00
        ; IF_EXPR  ; if !(l[3] == l[4]) goto L_00450E (else fallthrough; alternate target L_00450C)
L_00450C:
  01A0: a2 00                                      RETURN         ; halt / return
L_00450E:
  01A2: af 00 12 00 00 00 04 03 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = 0
  01B4: af 00 12 00 00 00 04 05 14 00 00 01 3c 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = 60
  01C6: 68 00 2a 04 00 00                          JMP            ; goto L_00495C
L_004538:
  01CC: 5b 00 18 00 00 00 16 00 00 00 02 01 14 00 00 02 02 14 00 00 17 00
        ; IF_EXPR  ; if !(l[3] == l[4]) goto L_004550 (else fallthrough; alternate target L_00454E)
L_00454E:
  01E2: a2 00                                      RETURN         ; halt / return
L_004550:
  01E4: af 00 12 00 00 00 04 03 14 00 00 01 d0 07 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = 2000
  01F6: 5b 00 2e 00 00 00 16 00 00 00 02 06 14 00 00 01 64 00 00 00 19 00
        ; IF_EXPR  ; if !(l[8] < 100) goto L_004590 (else fallthrough; alternate target L_004578)
L_004578:
  020C: af 00 12 00 00 00 04 04 14 00 00 01 f4 01 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = 500
  021E: 68 00 3c 00 00 00                          JMP            ; goto L_0045C6
L_004590:
  0224: af 00 12 00 00 00 04 00 14 00 00 01 ed 07 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 2029
  0236: af 00 12 00 00 00 04 03 14 00 00 01 e8 03 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = 1000
  0248: af 00 12 00 00 00 04 04 14 00 00 01 d0 07 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = 2000
L_0045C6:
  025A: af 00 12 00 00 00 04 05 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = 0
  026C: 68 00 84 03 00 00                          JMP            ; goto L_00495C
L_0045DE:
  0272: 5b 00 18 00 00 00 16 00 00 00 02 01 14 00 00 02 02 14 00 00 17 00
        ; IF_EXPR  ; if !(l[3] == l[4]) goto L_0045F6 (else fallthrough; alternate target L_0045F4)
L_0045F4:
  0288: a2 00                                      RETURN         ; halt / return
L_0045F6:
  028A: af 00 12 00 00 00 04 03 14 00 00 01 64 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = 100
  029C: af 00 12 00 00 00 04 05 14 00 00 01 50 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = 80
  02AE: 5b 00 6a 00 00 00 16 00 00 00 02 02 14 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(l[4] > 0) goto L_004684 (else fallthrough; alternate target L_004630)
L_004630:
  02C4: 5b 00 28 00 00 00 16 00 00 00 02 06 14 00 00 01 64 00 00 00 1a 00
        ; IF_EXPR  ; if !(l[8] >= 100) goto L_004658 (else fallthrough; alternate target L_004646)
L_004646:
  02DA: af 00 12 00 00 00 04 03 14 00 00 01 ee 02 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = 750
L_004658:
  02EC: af 00 26 00 00 00 04 04 14 00 00 01 17 01 00 00 02 02 14 00 00 01 23 00 00 00 0d 0a 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[6] = GetProperty(l[4], 35)
  0312: 68 00 18 00 00 00                          JMP            ; goto L_004696
L_004684:
  0318: af 00 12 00 00 00 04 04 14 00 00 01 64 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = 100
L_004696:
  032A: 68 00 c6 02 00 00                          JMP            ; goto L_00495C
L_00469C:
  0330: 5b 00 18 00 00 00 16 00 00 00 02 01 14 00 00 02 02 14 00 00 17 00
        ; IF_EXPR  ; if !(l[3] == l[4]) goto L_0046B4 (else fallthrough; alternate target L_0046B2)
L_0046B2:
  0346: a2 00                                      RETURN         ; halt / return
L_0046B4:
  0348: af 00 12 00 00 00 04 05 14 00 00 01 64 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = 100
  035A: af 00 12 00 00 00 04 03 14 00 00 01 64 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = 100
  036C: 5b 00 6a 00 00 00 16 00 00 00 02 02 14 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(l[4] > 0) goto L_004742 (else fallthrough; alternate target L_0046EE)
L_0046EE:
  0382: 5b 00 28 00 00 00 16 00 00 00 02 06 14 00 00 01 64 00 00 00 1b 00
        ; IF_EXPR  ; if !(l[8] > 100) goto L_004716 (else fallthrough; alternate target L_004704)
L_004704:
  0398: af 00 12 00 00 00 04 03 14 00 00 01 ee 02 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = 750
L_004716:
  03AA: af 00 26 00 00 00 04 04 14 00 00 01 17 01 00 00 02 02 14 00 00 01 23 00 00 00 0d 0a 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[6] = GetProperty(l[4], 35)
  03D0: 68 00 18 00 00 00                          JMP            ; goto L_004754
L_004742:
  03D6: af 00 12 00 00 00 04 04 14 00 00 01 64 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = 100
L_004754:
  03E8: 68 00 08 02 00 00                          JMP            ; goto L_00495C
L_00475A:
  03EE: af 00 12 00 00 00 04 03 14 00 00 01 d0 07 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = 2000
  0400: 68 00 f0 01 00 00                          JMP            ; goto L_00495C
L_004772:
  0406: af 00 12 00 00 00 04 05 14 00 00 01 4b 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = 75
  0418: af 00 12 00 00 00 04 07 14 00 00 01 0a 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[9] = 10
  042A: af 00 12 00 00 00 04 00 14 00 00 01 e1 07 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 2017
  043C: 68 00 b4 01 00 00                          JMP            ; goto L_00495C
L_0047AE:
  0442: af 00 12 00 00 00 04 07 14 00 00 01 08 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[9] = 8
  0454: 68 00 9c 01 00 00                          JMP            ; goto L_00495C
L_0047C6:
  045A: af 00 12 00 00 00 04 07 14 00 00 01 07 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[9] = 7
  046C: 68 00 84 01 00 00                          JMP            ; goto L_00495C
L_0047DE:
  0472: af 00 12 00 00 00 04 07 14 00 00 01 06 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[9] = 6
  0484: 68 00 6c 01 00 00                          JMP            ; goto L_00495C
L_0047F6:
  048A: af 00 12 00 00 00 04 07 14 00 00 01 09 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[9] = 9
  049C: 5b 00 18 00 00 00 16 00 00 00 02 01 14 00 00 02 02 14 00 00 17 00
        ; IF_EXPR  ; if !(l[3] == l[4]) goto L_004820 (else fallthrough; alternate target L_00481E)
L_00481E:
  04B2: a2 00                                      RETURN         ; halt / return
L_004820:
  04B4: af 00 12 00 00 00 04 03 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = 0
  04C6: af 00 12 00 00 00 04 05 14 00 00 01 4b 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = 75
  04D8: 5b 00 42 00 00 00 16 00 00 00 02 02 14 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(l[4] > 0) goto L_004886 (else fallthrough; alternate target L_00485A)
L_00485A:
  04EE: af 00 26 00 00 00 04 04 14 00 00 01 17 01 00 00 02 02 14 00 00 01 23 00 00 00 0d 0a 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[6] = GetProperty(l[4], 35)
  0514: 68 00 18 00 00 00                          JMP            ; goto L_004898
L_004886:
  051A: af 00 12 00 00 00 04 04 14 00 00 01 64 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = 100
L_004898:
  052C: af 00 12 00 00 00 04 00 14 00 00 01 e0 07 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 2016
  053E: 68 00 b2 00 00 00                          JMP            ; goto L_00495C
L_0048B0:
  0544: af 00 20 00 00 00 01 92 01 00 00 02 fe 13 00 00 02 02 14 00 00 0e 0a 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_402(l[0], l[4])
  0564: a2 00                                      RETURN         ; halt / return
  0566: 68 00 8a 00 00 00                          JMP            ; goto L_00495C
; --- embedded switch table: 11 records x 12 bytes ---
  056C: dc 00 e3 07 00 00 16 00 00 00 00 00  .dc_table value=2019 (2019), target=L_0048EE, flag=0, pad=0
  0578: dc 00 e7 07 00 00 58 00 00 00 00 00  .dc_table value=2023 (2023), target=L_00493C, flag=0, pad=0
  0584: dc 00 e0 07 00 00 fe 00 00 00 00 00  .dc_table value=2016 (2016), target=L_0049EE, flag=0, pad=0
  0590: dc 00 e2 07 00 00 bc 01 00 00 00 00  .dc_table value=2018 (2018), target=L_004AB8, flag=0, pad=0
  059C: dc 00 e8 07 00 00 7a 02 00 00 00 00  .dc_table value=2024 (2024), target=L_004B82, flag=0, pad=0
  05A8: dc 00 0a 00 00 00 92 02 00 00 00 00  .dc_table value=10 (10), target=L_004BA6, flag=0, pad=0
  05B4: dc 00 08 00 00 00 ce 02 00 00 00 00  .dc_table value=8 (8), target=L_004BEE, flag=0, pad=0
  05C0: dc 00 07 00 00 00 e6 02 00 00 00 00  .dc_table value=7 (7), target=L_004C12, flag=0, pad=0
  05CC: dc 00 06 00 00 00 fe 02 00 00 00 00  .dc_table value=6 (6), target=L_004C36, flag=0, pad=0
  05D8: dc 00 09 00 00 00 16 03 00 00 00 00  .dc_table value=9 (9), target=L_004C5A, flag=0, pad=0
  05E4: dc 00 0c 00 00 00 d0 03 00 00 00 00  .dc_table value=12 (12), target=L_004D20, flag=0, pad=0
L_00495C:
  05F0: af 00 52 00 00 00 01 8e 01 00 00 02 fe 13 00 00 02 02 14 00 00 01 00 00 00 00 02 07 14 00 00 02 00 14 00 00 02 01 14 00 00 02 03 14 00 00 02 04 14 00 00 02 05 14 00 00 01 00 00 00 00 01 01 00 00 00 0f 01 01 00 00 00 0e 0a 00 00 00 0c 00 00 00 00
        ; EVAL_EXPR  ; eval: script_398(l[0], l[4], 0, l[9], l[2], l[3], l[5], l[6], l[7], 0, -1, 1)
