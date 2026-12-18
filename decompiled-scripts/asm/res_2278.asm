; G-NOME script resource #2278 (script ordinal 742)
; script-image virtual address (relative): 0x0003B8FC  size: 0x5A2 (1442 bytes)
; file offset: 0x00054FB1   chunk: 2   fileIndex: 0
; instructions: 54  tables: 1  covered: 1442/1442
; embedded 0xdc table: 6 x 12 bytes at 0x0003B9F8..0x0003BA40 (owner L_03B922)

  0000: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 0)
  0026: db 00 16 00 00 00 d6 00 00 00 1e 01 00 00 06 00 02 00 14 00 00 00
        ; SWITCH_EXPR  ; switch, 6 cases; table @0x3b9f8; default -> L_03BA40
L_03B938:
  003C: af 00 1a 00 00 00 01 3b 08 00 00 02 fe 13 00 00 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2107(l[0])
  0056: 68 00 ee 00 00 00                          JMP            ; goto L_03BA40
L_03B958:
  005C: af 00 1a 00 00 00 01 35 08 00 00 02 fe 13 00 00 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2101(l[0])
  0076: 68 00 ce 00 00 00                          JMP            ; goto L_03BA40
L_03B978:
  007C: af 00 1a 00 00 00 01 3e 08 00 00 02 fe 13 00 00 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2110(l[0])
  0096: 68 00 ae 00 00 00                          JMP            ; goto L_03BA40
L_03B998:
  009C: af 00 1a 00 00 00 01 45 08 00 00 02 fe 13 00 00 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2117(l[0])
  00B6: 68 00 8e 00 00 00                          JMP            ; goto L_03BA40
L_03B9B8:
  00BC: af 00 1a 00 00 00 01 4e 08 00 00 02 fe 13 00 00 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2126(l[0])
  00D6: 68 00 6e 00 00 00                          JMP            ; goto L_03BA40
L_03B9D8:
  00DC: af 00 1a 00 00 00 01 f5 06 00 00 02 fe 13 00 00 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1781(l[0])
  00F6: 68 00 4e 00 00 00                          JMP            ; goto L_03BA40
; --- embedded switch table: 6 records x 12 bytes ---
  00FC: dc 00 e4 00 00 00 16 00 00 00 00 00  .dc_table value=228 (228), target=L_03BA0E, flag=0, pad=0
  0108: dc 00 df 00 00 00 36 00 00 00 00 00  .dc_table value=223 (223), target=L_03BA3A, flag=0, pad=0
  0114: dc 00 d9 00 00 00 56 00 00 00 00 00  .dc_table value=217 (217), target=L_03BA66, flag=0, pad=0
  0120: dc 00 e6 00 00 00 76 00 00 00 00 00  .dc_table value=230 (230), target=L_03BA92, flag=0, pad=0
  012C: dc 00 de 00 00 00 96 00 00 00 00 00  .dc_table value=222 (222), target=L_03BABE, flag=0, pad=0
  0138: dc 00 ec 00 00 00 b6 00 00 00 00 00  .dc_table value=236 (236), target=L_03BAEA, flag=0, pad=0
L_03BA40:
  0144: 5b 00 2a 00 00 00 10 00 00 00 02 d9 03 00 00 00
        ; IF_EXPR  ; if !(g[985]) goto L_03BA6A (else fallthrough; alternate target L_03BA50)
L_03BA50:
  0154: af 00 1a 00 00 00 02 d9 03 00 00 02 fe 13 00 00 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: CALL_SCRIPT_INDIRECT(g[985], l[0])
L_03BA6A:
  016E: 5b 00 30 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_03BA9A (else fallthrough; alternate target L_03BA80)
L_03BA80:
  0184: af 00 1a 00 00 00 01 4b 01 00 00 02 fe 13 00 00 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_331(l[0])
L_03BA9A:
  019E: af 00 2a 00 00 00 01 46 01 00 00 02 fe 13 00 00 01 08 00 00 00 01 00 00 00 00 01 00 00 00 00 0e 03 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_326(l[0], 8, 0, 0)
  01C8: af 00 1a 00 00 00 01 d1 04 00 00 01 00 00 00 00 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1233(0)
  01E2: 5b 00 4e 00 00 00 2a 00 00 00 02 fe 13 00 00 01 17 01 00 00 02 cd 03 00 00 01 44 00 00 00 0d 03 00 00 00 02 00 00 00 17 00 00
        ; IF_EXPR  ; if !(l[0] == GetProperty(g[973], 68)) goto L_03BB2C (else fallthrough; alternate target L_03BB08)
L_03BB08:
  020C: af 00 24 00 00 00 01 74 01 00 00 02 cd 03 00 00 01 44 00 00 00 01 00 00 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[973], 68, 0)
L_03BB2C:
  0230: af 00 26 00 00 00 04 01 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 4e 00 00 00 0d 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = GetProperty(l[0], 78)
  0256: 5b 00 12 01 00 00 16 00 00 00 02 00 14 00 00 01 64 00 00 00 1a 00
        ; IF_EXPR  ; if !(l[2] >= 100) goto L_03BC64 (else fallthrough; alternate target L_03BB68)
L_03BB68:
  026C: 5b 00 a6 00 00 00 24 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 64 00 00 00 0d 04 00 00 00 02 00 00 00 10 00
        ; IF_EXPR  ; if !(!(GetProperty(l[0], 100))) goto L_03BC0E (else fallthrough; alternate target L_03BB8C)
L_03BB8C:
  0290: 5b 00 58 00 00 00 34 00 00 00 02 01 14 00 00 27 22 00 00 00 01 17 01 00 00 02 01 14 00 00 01 2e 00 00 00 0d 04 00 00 00 02 00 00 00 01 00 00 00 00 17 1d 00
        ; IF_EXPR  ; if !(l[3] && GetProperty(l[3], 46) == 0) goto L_03BBE4 (else fallthrough; alternate target L_03BBC0)
L_03BBC0:
  02C4: af 00 24 00 00 00 01 1e 08 00 00 02 01 14 00 00 01 00 00 00 00 01 00 00 00 00 0e 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2078(l[3], 0, 0)
L_03BBE4:
  02E8: af 00 24 00 00 00 01 b1 08 00 00 02 fe 13 00 00 01 00 00 00 00 01 01 00 00 00 0e 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2225(l[0], 0, 1)
  030C: 68 00 5c 00 00 00                          JMP            ; goto L_03BC64
L_03BC0E:
  0312: 5b 00 56 00 00 00 36 00 00 00 02 01 14 00 00 10 26 22 00 00 00 01 17 01 00 00 02 01 14 00 00 01 2e 00 00 00 0d 04 00 00 00 02 00 00 00 01 00 00 00 00 17 1e 00 00
        ; IF_EXPR  ; if !(!(l[3]) || GetProperty(l[3], 46) == 0) goto L_03BC64 (else fallthrough; alternate target L_03BC44)
L_03BC44:
  0348: af 00 20 00 00 00 01 c1 08 00 00 02 fe 13 00 00 01 00 00 00 00 0e 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2241(l[0], 0)
L_03BC64:
  0368: af 00 1a 00 00 00 01 97 06 00 00 02 fe 13 00 00 0e 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1687(l[0])
  0382: af 00 1a 00 00 00 01 12 09 00 00 02 fe 13 00 00 0e 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2322(l[0])
  039C: af 00 1a 00 00 00 01 62 01 00 00 02 fe 13 00 00 0e 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_354(l[0])
  03B6: 5b 00 2c 00 00 00 16 00 00 00 02 fe 13 00 00 02 13 07 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[1811]) goto L_03BCDE (else fallthrough; alternate target L_03BCC8)
L_03BCC8:
  03CC: af 00 16 00 00 00 01 d4 07 00 00 0e 04 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2004()
L_03BCDE:
  03E2: 5b 00 30 00 00 00 10 00 00 00 02 d6 03 00 00 00
        ; IF_EXPR  ; if !(g[982]) goto L_03BD0E (else fallthrough; alternate target L_03BCEE)
L_03BCEE:
  03F2: af 00 20 00 00 00 01 47 17 00 00 02 fe 13 00 00 01 01 00 00 00 0e 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_5959(l[0], 1)
L_03BD0E:
  0412: 5b 00 66 00 00 00 16 00 00 00 02 00 14 00 00 01 64 00 00 00 19 00
        ; IF_EXPR  ; if !(l[2] < 100) goto L_03BD74 (else fallthrough; alternate target L_03BD24)
L_03BD24:
  0428: af 00 20 00 00 00 01 7c 01 00 00 02 fe 13 00 00 01 c1 06 00 00 0d 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetUpdateScript(l[0], 1729)
  0448: af 00 2a 00 00 00 01 0a 01 00 00 02 fe 13 00 00 01 4d 00 00 00 0f 01 32 00 00 00 01 c4 06 00 00 0d 04 00 00 00 04 00 00 00 00
        ; EVAL_EXPR  ; eval: ExplodeModel(l[0], -77, 50, 1732)
  0472: 68 00 10 01 00 00                          JMP            ; goto L_03BE7E
L_03BD74:
  0478: 5b 00 66 00 00 00 16 00 00 00 02 00 14 00 00 01 c8 00 00 00 19 00
        ; IF_EXPR  ; if !(l[2] < 200) goto L_03BDDA (else fallthrough; alternate target L_03BD8A)
L_03BD8A:
  048E: af 00 20 00 00 00 01 7c 01 00 00 02 fe 13 00 00 01 c1 06 00 00 0d 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetUpdateScript(l[0], 1729)
  04AE: af 00 2a 00 00 00 01 0a 01 00 00 02 fe 13 00 00 01 4d 00 00 00 0f 01 32 00 00 00 01 c3 06 00 00 0d 04 00 00 00 04 00 00 00 00
        ; EVAL_EXPR  ; eval: ExplodeModel(l[0], -77, 50, 1731)
  04D8: 68 00 aa 00 00 00                          JMP            ; goto L_03BE7E
L_03BDDA:
  04DE: 5b 00 30 00 00 00 28 00 00 00 02 00 14 00 00 01 26 02 00 00 1a 27 0f 00 00 00 02 00 14 00 00 01 30 02 00 00 19 1d 00 00
        ; IF_EXPR  ; if !(l[2] >= 550 && l[2] < 560) goto L_03BE0A (else fallthrough; alternate target L_03BE02)
L_03BE02:
  0506: 02 00                                      NOP            ; nop();
  0508: 68 00 7a 00 00 00                          JMP            ; goto L_03BE7E
L_03BE0A:
  050E: af 00 1a 00 00 00 01 f7 08 00 00 02 fe 13 00 00 0e 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2295(l[0])
  0528: af 00 1a 00 00 00 01 5e 07 00 00 02 fe 13 00 00 0e 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1886(l[0])
  0542: af 00 20 00 00 00 01 5b 07 00 00 02 fe 13 00 00 01 00 00 00 00 0e 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1883(l[0], 0)
  0562: af 00 20 00 00 00 01 7c 01 00 00 02 fe 13 00 00 01 c1 06 00 00 0d 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetUpdateScript(l[0], 1729)
L_03BE7E:
  0582: af 00 20 00 00 00 01 e4 08 00 00 02 fe 13 00 00 01 00 00 00 00 0e 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2276(l[0], 0)
