; G-NOME script resource #1220 (script ordinal 229)
; script-image virtual address (relative): 0x0001158C  size: 0x484 (1156 bytes)
; file offset: 0x0002AC41   chunk: 0   fileIndex: 0
; instructions: 39  tables: 1  covered: 1156/1156
; embedded 0xdc table: 18 x 12 bytes at 0x00011938..0x00011A10 (owner L_0115EC)

  0000: af 00 30 00 00 00 04 01 14 00 00 01 52 00 00 00 02 ff 13 00 00 02 00 14 00 00 01 01 00 00 00 0d 04 00 00 00 03 00 00 00 01 40 01 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(l[1], l[2], 1) - 320
  0030: af 00 30 00 00 00 04 02 14 00 00 01 52 00 00 00 02 ff 13 00 00 02 00 14 00 00 01 02 00 00 00 0d 05 00 00 00 03 00 00 00 01 f0 00 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(l[1], l[2], 2) - 240
  0060: db 00 16 00 00 00 4c 03 00 00 24 04 00 00 12 00 02 fe 13 00 00 00
        ; SWITCH_EXPR  ; switch, 18 cases; table @0x11938; default -> L_011A10
L_011602:
  0076: af 00 20 00 00 00 01 40 02 00 00 02 01 14 00 00 02 02 14 00 00 0e 05 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_576(l[3], l[4])
  0096: 68 00 ee 03 00 00                          JMP            ; goto L_011A10
L_011628:
  009C: af 00 20 00 00 00 01 58 02 00 00 02 01 14 00 00 02 02 14 00 00 0e 05 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_600(l[3], l[4])
  00BC: 68 00 c8 03 00 00                          JMP            ; goto L_011A10
L_01164E:
  00C2: af 00 20 00 00 00 01 64 02 00 00 02 01 14 00 00 02 02 14 00 00 0e 05 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_612(l[3], l[4])
  00E2: 68 00 a2 03 00 00                          JMP            ; goto L_011A10
L_011674:
  00E8: af 00 2a 00 00 00 01 ce 02 00 00 02 01 14 00 00 02 02 14 00 00 02 ff 13 00 00 02 00 14 00 00 0e 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_718(l[3], l[4], l[1], l[2])
  0112: 68 00 72 03 00 00                          JMP            ; goto L_011A10
L_0116A4:
  0118: af 00 34 00 00 00 01 66 03 00 00 02 01 14 00 00 02 02 14 00 00 02 ff 13 00 00 02 00 14 00 00 02 cd 03 00 00 01 61 00 00 00 0e 05 00 00 00 06 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_870(l[3], l[4], l[1], l[2], g[973], 97)
  014C: 68 00 38 03 00 00                          JMP            ; goto L_011A10
L_0116DE:
  0152: af 00 34 00 00 00 01 66 03 00 00 02 01 14 00 00 02 02 14 00 00 02 ff 13 00 00 02 00 14 00 00 02 cd 03 00 00 01 62 00 00 00 0e 05 00 00 00 06 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_870(l[3], l[4], l[1], l[2], g[973], 98)
  0186: 68 00 fe 02 00 00                          JMP            ; goto L_011A10
L_011718:
  018C: af 00 34 00 00 00 01 66 03 00 00 02 01 14 00 00 02 02 14 00 00 02 ff 13 00 00 02 00 14 00 00 02 13 07 00 00 01 61 00 00 00 0e 05 00 00 00 06 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_870(l[3], l[4], l[1], l[2], g[1811], 97)
  01C0: 68 00 c4 02 00 00                          JMP            ; goto L_011A10
L_011752:
  01C6: af 00 2e 00 00 00 01 d2 03 00 00 02 01 14 00 00 02 02 14 00 00 02 cd 03 00 00 02 ff 13 00 00 02 00 14 00 00 0e 05 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: script_978(l[3], l[4], g[973], l[1], l[2])
  01F4: 68 00 90 02 00 00                          JMP            ; goto L_011A10
L_011786:
  01FA: af 00 2e 00 00 00 01 cd 03 00 00 02 01 14 00 00 02 02 14 00 00 02 13 07 00 00 02 ff 13 00 00 02 00 14 00 00 0e 05 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: script_973(l[3], l[4], g[1811], l[1], l[2])
  0228: 68 00 5c 02 00 00                          JMP            ; goto L_011A10
L_0117BA:
  022E: af 00 20 00 00 00 01 6a 06 00 00 02 cd 03 00 00 02 00 14 00 00 0e 05 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1642(g[973], l[2])
  024E: 68 00 36 02 00 00                          JMP            ; goto L_011A10
L_0117E0:
  0254: af 00 20 00 00 00 01 ab 03 00 00 02 01 14 00 00 02 02 14 00 00 0e 05 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_939(l[3], l[4])
  0274: 68 00 10 02 00 00                          JMP            ; goto L_011A10
L_011806:
  027A: af 00 20 00 00 00 01 c6 03 00 00 02 01 14 00 00 02 02 14 00 00 0e 05 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_966(l[3], l[4])
  029A: 68 00 ea 01 00 00                          JMP            ; goto L_011A10
L_01182C:
  02A0: af 00 20 00 00 00 01 90 03 00 00 02 01 14 00 00 02 02 14 00 00 0e 05 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_912(l[3], l[4])
  02C0: 68 00 c4 01 00 00                          JMP            ; goto L_011A10
L_011852:
  02C6: af 00 2a 00 00 00 01 da 03 00 00 02 01 14 00 00 02 02 14 00 00 02 cd 03 00 00 02 ff 13 00 00 0e 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_986(l[3], l[4], g[973], l[1])
  02F0: 68 00 94 01 00 00                          JMP            ; goto L_011A10
L_011882:
  02F6: af 00 2a 00 00 00 01 d3 04 00 00 02 01 14 00 00 02 02 14 00 00 02 ff 13 00 00 02 00 14 00 00 0e 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1235(l[3], l[4], l[1], l[2])
  0320: 68 00 64 01 00 00                          JMP            ; goto L_011A10
L_0118B2:
  0326: af 00 2a 00 00 00 01 74 03 00 00 02 01 14 00 00 02 02 14 00 00 02 ff 13 00 00 02 00 14 00 00 0e 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_884(l[3], l[4], l[1], l[2])
  0350: 68 00 34 01 00 00                          JMP            ; goto L_011A10
L_0118E2:
  0356: af 00 2a 00 00 00 01 d9 04 00 00 02 01 14 00 00 02 02 14 00 00 02 ff 13 00 00 02 00 14 00 00 0e 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1241(l[3], l[4], l[1], l[2])
  0380: 68 00 04 01 00 00                          JMP            ; goto L_011A10
L_011912:
  0386: af 00 20 00 00 00 01 c9 13 00 00 02 01 14 00 00 02 02 14 00 00 0e 05 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_5065(l[3], l[4])
  03A6: 68 00 de 00 00 00                          JMP            ; goto L_011A10
; --- embedded switch table: 18 records x 12 bytes ---
  03AC: dc 00 04 00 00 00 16 00 00 00 00 00  .dc_table value=4 (4), target=L_01194E, flag=0, pad=0
  03B8: dc 00 02 00 00 00 3c 00 00 00 00 00  .dc_table value=2 (2), target=L_011980, flag=0, pad=0
  03C4: dc 00 01 00 00 00 62 00 00 00 00 00  .dc_table value=1 (1), target=L_0119B2, flag=0, pad=0
  03D0: dc 00 03 00 00 00 88 00 00 00 00 00  .dc_table value=3 (3), target=L_0119E4, flag=0, pad=0
  03DC: dc 00 05 00 00 00 b8 00 00 00 00 00  .dc_table value=5 (5), target=L_011A20, flag=0, pad=0
  03E8: dc 00 06 00 00 00 f2 00 00 00 00 00  .dc_table value=6 (6), target=L_011A66, flag=0, pad=0
  03F4: dc 00 07 00 00 00 2c 01 00 00 00 00  .dc_table value=7 (7), target=L_011AAC, flag=0, pad=0
  0400: dc 00 0b 00 00 00 66 01 00 00 00 00  .dc_table value=11 (11), target=L_011AF2, flag=0, pad=0
  040C: dc 00 0c 00 00 00 9a 01 00 00 00 00  .dc_table value=12 (12), target=L_011B32, flag=0, pad=0
  0418: dc 00 19 00 00 00 ce 01 00 00 00 00  .dc_table value=25 (25), target=L_011B72, flag=0, pad=0
  0424: dc 00 11 00 00 00 f4 01 00 00 00 00  .dc_table value=17 (17), target=L_011BA4, flag=0, pad=0
  0430: dc 00 12 00 00 00 1a 02 00 00 00 00  .dc_table value=18 (18), target=L_011BD6, flag=0, pad=0
  043C: dc 00 13 00 00 00 40 02 00 00 00 00  .dc_table value=19 (19), target=L_011C08, flag=0, pad=0
  0448: dc 00 09 00 00 00 66 02 00 00 00 00  .dc_table value=9 (9), target=L_011C3A, flag=0, pad=0
  0454: dc 00 16 00 00 00 96 02 00 00 00 00  .dc_table value=22 (22), target=L_011C76, flag=0, pad=0
  0460: dc 00 1a 00 00 00 c6 02 00 00 00 00  .dc_table value=26 (26), target=L_011CB2, flag=0, pad=0
  046C: dc 00 18 00 00 00 f6 02 00 00 00 00  .dc_table value=24 (24), target=L_011CEE, flag=0, pad=0
  0478: dc 00 1b 00 00 00 26 03 00 00 00 00  .dc_table value=27 (27), target=L_011D2A, flag=0, pad=0
