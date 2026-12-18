; G-NOME script resource #1991 (script ordinal 488)
; script-image virtual address (relative): 0x0002491C  size: 0x4EC (1260 bytes)
; file offset: 0x0003DFD1   chunk: 1   fileIndex: 0
; instructions: 30  tables: 1  covered: 1260/1260
; embedded 0xdc table: 10 x 12 bytes at 0x00024D90..0x00024E08 (owner L_02493E)

  0000: 5b 00 ec 04 00 00 22 00 00 00 02 cf 03 00 00 27 0f 00 00 00 02 cf 03 00 00 02 cd 03 00 00 1c 1d 00 00
        ; IF_EXPR  ; if !(g[975] && g[975] != g[973]) goto L_024E08 (else fallthrough; alternate target L_02493E)
L_02493E:
  0022: db 00 16 00 00 00 52 04 00 00 ca 04 00 00 0a 00 02 fe 13 00 00 00
        ; SWITCH_EXPR  ; switch, 10 cases; table @0x24d90; default -> L_024E08
L_024954:
  0038: af 00 38 00 00 00 01 74 01 00 00 02 cf 03 00 00 01 36 00 00 00 01 17 01 00 00 02 cf 03 00 00 01 36 00 00 00 0d 01 00 00 00 02 00 00 00 10 0d 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[975], 54, !(GetProperty(g[975], 54)))
  0070: 68 00 7c 04 00 00                          JMP            ; goto L_024E08
L_024992:
  0076: 5b 00 7a 00 00 00 24 00 00 00 01 20 08 00 00 02 cd 03 00 00 02 cf 03 00 00 0e 01 00 00 00 02 00 00 00 10 00
        ; IF_EXPR  ; if !(!(script_2080(g[973], g[975]))) goto L_024A0C (else fallthrough; alternate target L_0249B6)
L_0249B6:
  009A: af 00 56 00 00 00 01 a3 01 00 00 02 cf 03 00 00 01 e0 07 00 00 01 05 00 00 00 02 cd 03 00 00 01 00 00 00 00 01 17 01 00 00 02 cf 03 00 00 01 23 00 00 00 0d 01 00 00 00 02 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 0d 01 00 00 00 09 00 00 00 00 00
        ; EVAL_EXPR  ; eval: setCurrentTask(g[975], 2016, 5, g[973], 0, GetProperty(g[975], 35), 0, 0, 0)
L_024A0C:
  00F0: 68 00 fc 03 00 00                          JMP            ; goto L_024E08
L_024A12:
  00F6: 5b 00 7a 00 00 00 24 00 00 00 01 20 08 00 00 02 cd 03 00 00 02 cf 03 00 00 0e 01 00 00 00 02 00 00 00 10 00
        ; IF_EXPR  ; if !(!(script_2080(g[973], g[975]))) goto L_024A8C (else fallthrough; alternate target L_024A36)
L_024A36:
  011A: af 00 56 00 00 00 01 a3 01 00 00 02 cf 03 00 00 01 e2 07 00 00 01 05 00 00 00 02 cd 03 00 00 01 e8 03 00 00 01 17 01 00 00 02 cf 03 00 00 01 23 00 00 00 0d 01 00 00 00 02 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 0d 01 00 00 00 09 00 00 00 00 00
        ; EVAL_EXPR  ; eval: setCurrentTask(g[975], 2018, 5, g[973], 1000, GetProperty(g[975], 35), 0, 0, 0)
L_024A8C:
  0170: 68 00 7c 03 00 00                          JMP            ; goto L_024E08
L_024A92:
  0176: 5b 00 7a 00 00 00 24 00 00 00 01 20 08 00 00 02 cd 03 00 00 02 cf 03 00 00 0e 01 00 00 00 02 00 00 00 10 00
        ; IF_EXPR  ; if !(!(script_2080(g[973], g[975]))) goto L_024B0C (else fallthrough; alternate target L_024AB6)
L_024AB6:
  019A: af 00 56 00 00 00 01 a3 01 00 00 02 cf 03 00 00 01 ee 07 00 00 01 05 00 00 00 02 cd 03 00 00 01 e8 03 00 00 01 17 01 00 00 02 cf 03 00 00 01 23 00 00 00 0d 01 00 00 00 02 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 0d 01 00 00 00 09 00 00 00 00 00
        ; EVAL_EXPR  ; eval: setCurrentTask(g[975], 2030, 5, g[973], 1000, GetProperty(g[975], 35), 0, 0, 0)
L_024B0C:
  01F0: 68 00 fc 02 00 00                          JMP            ; goto L_024E08
L_024B12:
  01F6: 5b 00 66 00 00 00 24 00 00 00 01 20 08 00 00 02 cd 03 00 00 02 cf 03 00 00 0e 01 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(script_2080(g[973], g[975])) goto L_024B78 (else fallthrough; alternate target L_024B36)
L_024B36:
  021A: af 00 42 00 00 00 01 a3 01 00 00 02 cf 03 00 00 01 e9 07 00 00 01 05 00 00 00 02 cd 03 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 0d 01 00 00 00 09 00 00 00 00
        ; EVAL_EXPR  ; eval: setCurrentTask(g[975], 2025, 5, g[973], 0, 0, 0, 0, 0)
L_024B78:
  025C: 68 00 90 02 00 00                          JMP            ; goto L_024E08
L_024B7E:
  0262: 5b 00 66 00 00 00 24 00 00 00 01 20 08 00 00 02 cd 03 00 00 02 cf 03 00 00 0e 01 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(script_2080(g[973], g[975])) goto L_024BE4 (else fallthrough; alternate target L_024BA2)
L_024BA2:
  0286: af 00 42 00 00 00 01 a3 01 00 00 02 cf 03 00 00 01 eb 07 00 00 01 05 00 00 00 02 cd 03 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 0d 01 00 00 00 09 00 00 00 00
        ; EVAL_EXPR  ; eval: setCurrentTask(g[975], 2027, 5, g[973], 0, 0, 0, 0, 0)
L_024BE4:
  02C8: 68 00 24 02 00 00                          JMP            ; goto L_024E08
L_024BEA:
  02CE: 5b 00 66 00 00 00 24 00 00 00 01 20 08 00 00 02 cd 03 00 00 02 cf 03 00 00 0e 01 00 00 00 02 00 00 00 10 00
        ; IF_EXPR  ; if !(!(script_2080(g[973], g[975]))) goto L_024C50 (else fallthrough; alternate target L_024C0E)
L_024C0E:
  02F2: af 00 42 00 00 00 01 a3 01 00 00 02 cf 03 00 00 01 ed 07 00 00 01 05 00 00 00 02 cd 03 00 00 01 ee 02 00 00 01 d0 07 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 0d 01 00 00 00 09 00 00 00 00
        ; EVAL_EXPR  ; eval: setCurrentTask(g[975], 2029, 5, g[973], 750, 2000, 0, 0, 0)
L_024C50:
  0334: 68 00 b8 01 00 00                          JMP            ; goto L_024E08
L_024C56:
  033A: 5b 00 66 00 00 00 24 00 00 00 01 20 08 00 00 02 cd 03 00 00 02 cf 03 00 00 0e 01 00 00 00 02 00 00 00 10 00
        ; IF_EXPR  ; if !(!(script_2080(g[973], g[975]))) goto L_024CBC (else fallthrough; alternate target L_024C7A)
L_024C7A:
  035E: af 00 42 00 00 00 01 a3 01 00 00 02 cf 03 00 00 01 e7 07 00 00 01 05 00 00 00 02 cd 03 00 00 01 d0 07 00 00 01 f4 01 00 00 01 01 00 00 00 01 00 00 00 00 01 00 00 00 00 0d 01 00 00 00 09 00 00 00 00
        ; EVAL_EXPR  ; eval: setCurrentTask(g[975], 2023, 5, g[973], 2000, 500, 1, 0, 0)
L_024CBC:
  03A0: 68 00 4c 01 00 00                          JMP            ; goto L_024E08
L_024CC2:
  03A6: 5b 00 66 00 00 00 24 00 00 00 01 20 08 00 00 02 cd 03 00 00 02 cf 03 00 00 0e 01 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(script_2080(g[973], g[975])) goto L_024D28 (else fallthrough; alternate target L_024CE6)
L_024CE6:
  03CA: af 00 42 00 00 00 01 a3 01 00 00 02 cf 03 00 00 01 e3 07 00 00 01 05 00 00 00 02 cd 03 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 0d 01 00 00 00 09 00 00 00 00
        ; EVAL_EXPR  ; eval: setCurrentTask(g[975], 2019, 5, g[973], 0, 0, 0, 0, 0)
L_024D28:
  040C: 68 00 e0 00 00 00                          JMP            ; goto L_024E08
L_024D2E:
  0412: af 00 5c 00 00 00 01 a3 01 00 00 02 cf 03 00 00 01 e8 07 00 00 01 05 00 00 00 01 00 00 00 00 01 3d 01 00 00 02 cf 03 00 00 02 cd 03 00 00 0d 01 00 00 00 02 00 00 00 01 05 00 00 00 12 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 0d 01 00 00 00 09 00 00 00 00 00
        ; EVAL_EXPR  ; eval: setCurrentTask(g[975], 2024, 5, 0, ObjectDistance(g[975], g[973]) + 5, 0, 0, 0, 0)
  046E: 68 00 7e 00 00 00                          JMP            ; goto L_024E08
; --- embedded switch table: 10 records x 12 bytes ---
  0474: dc 00 00 00 00 00 16 00 00 00 00 00  .dc_table value=0 (0), target=L_024DA6, flag=0, pad=0
  0480: dc 00 01 00 00 00 54 00 00 00 00 00  .dc_table value=1 (1), target=L_024DF0, flag=0, pad=0
  048C: dc 00 02 00 00 00 d4 00 00 00 00 00  .dc_table value=2 (2), target=L_024E7C, flag=0, pad=0
  0498: dc 00 03 00 00 00 54 01 00 00 00 00  .dc_table value=3 (3), target=L_024F08, flag=0, pad=0
  04A4: dc 00 04 00 00 00 d4 01 00 00 00 00  .dc_table value=4 (4), target=L_024F94, flag=0, pad=0
  04B0: dc 00 05 00 00 00 40 02 00 00 00 00  .dc_table value=5 (5), target=L_02500C, flag=0, pad=0
  04BC: dc 00 06 00 00 00 ac 02 00 00 00 00  .dc_table value=6 (6), target=L_025084, flag=0, pad=0
  04C8: dc 00 07 00 00 00 18 03 00 00 00 00  .dc_table value=7 (7), target=L_0250FC, flag=0, pad=0
  04D4: dc 00 08 00 00 00 84 03 00 00 00 00  .dc_table value=8 (8), target=L_025174, flag=0, pad=0
  04E0: dc 00 09 00 00 00 f0 03 00 00 00 00  .dc_table value=9 (9), target=L_0251EC, flag=0, pad=0
