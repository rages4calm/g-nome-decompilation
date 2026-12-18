; G-NOME script resource #339 (script ordinal 53)
; script-image virtual address (relative): 0x0000306A  size: 0x238 (568 bytes)
; file offset: 0x0001C71F   chunk: 0   fileIndex: 0
; instructions: 21  tables: 2  covered: 568/568
; embedded 0xdc table: 4 x 12 bytes at 0x000031A6..0x000031D6 (owner L_003098)
; embedded 0xdc table: 4 x 12 bytes at 0x00003272..0x000032A2 (owner L_0031DC)

  0000: af 00 12 00 00 00 04 ff 13 00 00 01 c8 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 200
  0012: 5b 00 60 01 00 00 1c 00 00 00 02 fe 13 00 00 27 0a 00 00 00 02 44 08 00 00 10 1d 00
        ; IF_EXPR  ; if !(l[0] && !(g[2116])) goto L_0031DC (else fallthrough; alternate target L_003098)
L_003098:
  002E: db 00 16 00 00 00 0e 01 00 00 3e 01 00 00 04 00 02 3c 07 00 00 00
        ; SWITCH_EXPR  ; switch, 4 cases; table @0x31a6; default -> L_0031D6
L_0030AE:
  0044: af 00 38 00 00 00 01 d4 01 00 00 01 6b 00 00 00 01 10 27 00 00 01 00 00 00 00 01 01 00 00 00 01 00 00 00 00 02 ff 13 00 00 01 00 00 00 00 0d 02 00 00 00 07 00 00 00 00
        ; EVAL_EXPR  ; eval: DSPlayWave(107, 10000, 0, 1, 0, l[1], 0)
  007C: 68 00 f0 00 00 00                          JMP            ; goto L_0031D6
L_0030EC:
  0082: af 00 38 00 00 00 01 d4 01 00 00 01 6c 00 00 00 01 10 27 00 00 01 00 00 00 00 01 01 00 00 00 01 00 00 00 00 02 ff 13 00 00 01 00 00 00 00 0d 02 00 00 00 07 00 00 00 00
        ; EVAL_EXPR  ; eval: DSPlayWave(108, 10000, 0, 1, 0, l[1], 0)
  00BA: 68 00 b2 00 00 00                          JMP            ; goto L_0031D6
L_00312A:
  00C0: af 00 38 00 00 00 01 d4 01 00 00 01 6d 00 00 00 01 10 27 00 00 01 00 00 00 00 01 01 00 00 00 01 00 00 00 00 02 ff 13 00 00 01 00 00 00 00 0d 02 00 00 00 07 00 00 00 00
        ; EVAL_EXPR  ; eval: DSPlayWave(109, 10000, 0, 1, 0, l[1], 0)
  00F8: 68 00 74 00 00 00                          JMP            ; goto L_0031D6
L_003168:
  00FE: af 00 38 00 00 00 01 d4 01 00 00 01 6e 00 00 00 01 10 27 00 00 01 00 00 00 00 01 01 00 00 00 01 00 00 00 00 02 ff 13 00 00 01 00 00 00 00 0d 02 00 00 00 07 00 00 00 00
        ; EVAL_EXPR  ; eval: DSPlayWave(110, 10000, 0, 1, 0, l[1], 0)
  0136: 68 00 36 00 00 00                          JMP            ; goto L_0031D6
; --- embedded switch table: 4 records x 12 bytes ---
  013C: dc 00 00 00 00 00 16 00 00 00 00 00  .dc_table value=0 (0), target=L_0031BC, flag=0, pad=0
  0148: dc 00 01 00 00 00 54 00 00 00 00 00  .dc_table value=1 (1), target=L_003206, flag=0, pad=0
  0154: dc 00 02 00 00 00 92 00 00 00 00 00  .dc_table value=2 (2), target=L_003250, flag=0, pad=0
  0160: dc 00 03 00 00 00 d0 00 00 00 00 00  .dc_table value=3 (3), target=L_00329A, flag=0, pad=0
L_0031D6:
  016C: 68 00 cc 00 00 00                          JMP            ; goto L_0032A2
L_0031DC:
  0172: db 00 16 00 00 00 96 00 00 00 c6 00 00 00 04 00 02 3c 07 00 00 00
        ; SWITCH_EXPR  ; switch, 4 cases; table @0x3272; default -> L_0032A2
L_0031F2:
  0188: af 00 1a 00 00 00 01 d5 01 00 00 01 6b 00 00 00 0d 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DSStopWave(107)
  01A2: 68 00 96 00 00 00                          JMP            ; goto L_0032A2
L_003212:
  01A8: af 00 1a 00 00 00 01 d5 01 00 00 01 6c 00 00 00 0d 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DSStopWave(108)
  01C2: 68 00 76 00 00 00                          JMP            ; goto L_0032A2
L_003232:
  01C8: af 00 1a 00 00 00 01 d5 01 00 00 01 6d 00 00 00 0d 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DSStopWave(109)
  01E2: 68 00 56 00 00 00                          JMP            ; goto L_0032A2
L_003252:
  01E8: af 00 1a 00 00 00 01 d5 01 00 00 01 6e 00 00 00 0d 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DSStopWave(110)
  0202: 68 00 36 00 00 00                          JMP            ; goto L_0032A2
; --- embedded switch table: 4 records x 12 bytes ---
  0208: dc 00 00 00 00 00 16 00 00 00 00 00  .dc_table value=0 (0), target=L_003288, flag=0, pad=0
  0214: dc 00 01 00 00 00 36 00 00 00 00 00  .dc_table value=1 (1), target=L_0032B4, flag=0, pad=0
  0220: dc 00 02 00 00 00 56 00 00 00 00 00  .dc_table value=2 (2), target=L_0032E0, flag=0, pad=0
  022C: dc 00 03 00 00 00 76 00 00 00 00 00  .dc_table value=3 (3), target=L_00330C, flag=0, pad=0
