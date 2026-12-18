; G-NOME script resource #2523 (script ordinal 856)
; script-image virtual address (relative): 0x0004951C  size: 0x634 (1588 bytes)
; file offset: 0x00062BD1   chunk: 3   fileIndex: 0
; instructions: 55  tables: 3  covered: 1588/1588
; embedded 0xdc table: 4 x 12 bytes at 0x000499BE..0x000499EE (owner L_049910)
; embedded 0xdc table: 3 x 12 bytes at 0x000499F4..0x00049A18 (owner L_049888)
; embedded 0xdc table: 4 x 12 bytes at 0x00049ADC..0x00049B0C (owner L_049A66)

  0000: af 00 12 00 00 00 04 0d 14 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[15] = 1
  0012: af 00 20 00 00 00 01 da 09 00 00 02 fe 13 00 00 02 ff 13 00 00 0e 12 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2522(l[0], l[1])
  0032: af 00 12 00 00 00 04 38 07 00 00 02 ff 13 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1848] = l[1]
  0044: af 00 26 00 00 00 04 10 14 00 00 01 44 00 00 00 02 ff 13 00 00 01 00 00 00 00 0d 13 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[18] = ARRAY_HEADER_FIELD(l[1], 0)
L_049586:
  006A: e3 00 9a 05 00 00 16 00 00 00 02 0d 14 00 00 02 10 14 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[15] < l[18]) goto L_049B20 (else fallthrough; alternate target L_04959C)
L_04959C:
  0080: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 02 ff 13 00 00 02 0d 14 00 00 01 00 00 00 00 0d 13 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(l[1], l[15], 0)
  00AA: af 00 2a 00 00 00 04 02 14 00 00 01 52 00 00 00 01 d3 16 00 00 02 01 14 00 00 01 03 00 00 00 0d 13 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(5843, l[3], 3)
  00D4: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 01 d3 16 00 00 02 01 14 00 00 01 02 00 00 00 0d 13 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(5843, l[3], 2)
  00FE: af 00 2a 00 00 00 04 04 14 00 00 01 52 00 00 00 01 d3 16 00 00 02 01 14 00 00 01 00 00 00 00 0d 13 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = ARRAY_GET(5843, l[3], 0)
  0128: af 00 2a 00 00 00 04 05 14 00 00 01 52 00 00 00 01 d3 16 00 00 02 01 14 00 00 01 01 00 00 00 0d 13 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = ARRAY_GET(5843, l[3], 1)
  0152: 5b 00 40 00 00 00 28 00 00 00 02 02 14 00 00 01 26 02 00 00 1a 27 0f 00 00 00 02 02 14 00 00 01 30 02 00 00 19 1d 00 00
        ; IF_EXPR  ; if !(l[4] >= 550 && l[4] < 560) goto L_0496AE (else fallthrough; alternate target L_049696)
L_049696:
  017A: af 00 12 00 00 00 04 0b 14 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[13] = 1
  018C: 68 00 18 00 00 00                          JMP            ; goto L_0496C0
L_0496AE:
  0192: af 00 12 00 00 00 04 0b 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[13] = 0
L_0496C0:
  01A4: 5b 00 a6 03 00 00 3a 00 00 00 01 52 00 00 00 02 ff 13 00 00 02 0d 14 00 00 01 06 00 00 00 0d 13 00 00 00 03 00 00 00 01 00 00 00 00 17 27 0a 00 00 00 02 0b 14 00 00 10 1d 00
        ; IF_EXPR  ; if !(ARRAY_GET(l[1], l[15], 6) == 0 && !(l[13])) goto L_049A66 (else fallthrough; alternate target L_0496FA)
L_0496FA:
  01DE: af 00 2a 00 00 00 04 06 14 00 00 01 52 00 00 00 02 ff 13 00 00 02 0d 14 00 00 01 02 00 00 00 0d 13 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[8] = ARRAY_GET(l[1], l[15], 2)
  0208: af 00 2a 00 00 00 04 07 14 00 00 01 52 00 00 00 02 ff 13 00 00 02 0d 14 00 00 01 03 00 00 00 0d 13 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[9] = ARRAY_GET(l[1], l[15], 3)
  0232: af 00 2a 00 00 00 04 08 14 00 00 01 52 00 00 00 02 ff 13 00 00 02 0d 14 00 00 01 05 00 00 00 0d 13 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[10] = ARRAY_GET(l[1], l[15], 5)
  025C: af 00 2a 00 00 00 04 09 14 00 00 01 52 00 00 00 02 ff 13 00 00 02 0d 14 00 00 01 04 00 00 00 0d 13 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[11] = ARRAY_GET(l[1], l[15], 4)
  0286: 5b 00 3a 00 00 00 16 00 00 00 02 02 14 00 00 01 fc 00 00 00 17 00
        ; IF_EXPR  ; if !(l[4] == 252) goto L_0497DC (else fallthrough; alternate target L_0497B8)
L_0497B8:
  029C: af 00 24 00 00 00 01 dc 09 00 00 04 06 14 00 00 04 07 14 00 00 02 08 14 00 00 0e 13 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2524(&l[8], &l[9], l[10])
L_0497DC:
  02C0: af 00 3e 00 00 00 04 0c 14 00 00 01 f7 07 00 00 02 03 14 00 00 02 04 14 00 00 02 06 14 00 00 02 07 14 00 00 02 08 14 00 00 02 09 14 00 00 02 02 14 00 00 0e 13 00 00 00 07 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[14] = script_2039(l[5], l[6], l[8], l[9], l[10], l[11], l[4])
  02FE: af 00 24 00 00 00 01 74 01 00 00 02 0c 14 00 00 01 0b 00 00 00 02 0d 14 00 00 0d 13 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[14], 11, l[15])
  0322: 5b 00 2a 00 00 00 10 00 00 00 02 05 14 00 00 00
        ; IF_EXPR  ; if !(l[7]) goto L_049868 (else fallthrough; alternate target L_04984E)
L_04984E:
  0332: af 00 1a 00 00 00 02 05 14 00 00 02 0c 14 00 00 0e 13 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: CALL_SCRIPT_INDIRECT(l[7], l[14])
L_049868:
  034C: af 00 20 00 00 00 01 ac 01 00 00 02 0c 14 00 00 02 02 14 00 00 0e 13 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_428(l[14], l[4])
  036C: db 00 16 00 00 00 6c 01 00 00 90 01 00 00 03 00 02 02 14 00 00 00
        ; SWITCH_EXPR  ; switch, 3 cases; table @0x499f4; default -> L_049A18
L_04989E:
  0382: af 00 20 00 00 00 01 65 01 00 00 02 0c 14 00 00 01 32 00 00 00 0f 0d 13 00 00 00 02 00 00 00 00
        ; EVAL_EXPR  ; eval: SetLevel(l[14], -50)
  03A2: 68 00 5a 01 00 00                          JMP            ; goto L_049A18
L_0498C4:
  03A8: af 00 20 00 00 00 01 65 01 00 00 02 0c 14 00 00 01 19 00 00 00 0f 0d 13 00 00 00 02 00 00 00 00
        ; EVAL_EXPR  ; eval: SetLevel(l[14], -25)
  03C8: 68 00 34 01 00 00                          JMP            ; goto L_049A18
L_0498EA:
  03CE: af 00 26 00 00 00 04 11 14 00 00 01 17 01 00 00 02 0c 14 00 00 01 27 00 00 00 0d 14 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[19] = GetProperty(l[14], 39)
  03F4: db 00 16 00 00 00 ae 00 00 00 de 00 00 00 04 00 02 00 14 00 00 00
        ; SWITCH_EXPR  ; switch, 4 cases; table @0x499be; default -> L_0499EE
L_049926:
  040A: af 00 20 00 00 00 01 6a 01 00 00 02 11 14 00 00 01 b2 09 00 00 0d 14 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetModelTexture(l[19], 2482)
  042A: 68 00 a8 00 00 00                          JMP            ; goto L_0499EE
L_04994C:
  0430: af 00 20 00 00 00 01 6a 01 00 00 02 11 14 00 00 01 b3 09 00 00 0d 14 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetModelTexture(l[19], 2483)
  0450: 68 00 82 00 00 00                          JMP            ; goto L_0499EE
L_049972:
  0456: af 00 20 00 00 00 01 6a 01 00 00 02 11 14 00 00 01 b4 09 00 00 0d 14 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetModelTexture(l[19], 2484)
  0476: 68 00 5c 00 00 00                          JMP            ; goto L_0499EE
L_049998:
  047C: af 00 20 00 00 00 01 6a 01 00 00 02 11 14 00 00 01 b5 09 00 00 0d 14 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetModelTexture(l[19], 2485)
  049C: 68 00 36 00 00 00                          JMP            ; goto L_0499EE
; --- embedded switch table: 4 records x 12 bytes ---
  04A2: dc 00 00 00 00 00 16 00 00 00 00 00  .dc_table value=0 (0), target=L_0499D4, flag=0, pad=0
  04AE: dc 00 01 00 00 00 3c 00 00 00 00 00  .dc_table value=1 (1), target=L_049A06, flag=0, pad=0
  04BA: dc 00 02 00 00 00 62 00 00 00 00 00  .dc_table value=2 (2), target=L_049A38, flag=0, pad=0
  04C6: dc 00 03 00 00 00 88 00 00 00 00 00  .dc_table value=3 (3), target=L_049A6A, flag=0, pad=0
L_0499EE:
  04D2: 68 00 2a 00 00 00                          JMP            ; goto L_049A18
; --- embedded switch table: 3 records x 12 bytes ---
  04D8: dc 00 fb 00 00 00 16 00 00 00 00 00  .dc_table value=251 (251), target=L_049A0A, flag=0, pad=0
  04E4: dc 00 3a 02 00 00 3c 00 00 00 00 00  .dc_table value=570 (570), target=L_049A3C, flag=0, pad=0
  04F0: dc 00 fa 00 00 00 62 00 00 00 00 00  .dc_table value=250 (250), target=L_049A6E, flag=0, pad=0
L_049A18:
  04FC: af 00 24 00 00 00 01 ee 08 00 00 02 0c 14 00 00 01 64 00 00 00 01 64 00 00 00 0e 14 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2286(l[14], 100, 100)
  0520: af 00 2a 00 00 00 01 c1 00 00 00 02 ff 13 00 00 02 0c 14 00 00 02 0d 14 00 00 01 01 00 00 00 0d 14 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[1], l[14], l[15], 1)
L_049A66:
  054A: db 00 16 00 00 00 76 00 00 00 a6 00 00 00 04 00 02 02 14 00 00 00
        ; SWITCH_EXPR  ; switch, 4 cases; table @0x49adc; default -> L_049B0C
L_049A7C:
  0560: af 00 1a 00 00 00 01 05 0f 00 00 01 00 00 00 00 0e 14 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_3845(0)
  057A: 68 00 76 00 00 00                          JMP            ; goto L_049B0C
L_049A9C:
  0580: af 00 1a 00 00 00 01 05 0f 00 00 01 01 00 00 00 0e 14 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_3845(1)
  059A: 68 00 56 00 00 00                          JMP            ; goto L_049B0C
L_049ABC:
  05A0: af 00 1a 00 00 00 01 05 0f 00 00 01 02 00 00 00 0e 14 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_3845(2)
  05BA: 68 00 36 00 00 00                          JMP            ; goto L_049B0C
; --- embedded switch table: 4 records x 12 bytes ---
  05C0: dc 00 27 02 00 00 16 00 00 00 00 00  .dc_table value=551 (551), target=L_049AF2, flag=0, pad=0
  05CC: dc 00 28 02 00 00 36 00 00 00 00 00  .dc_table value=552 (552), target=L_049B1E, flag=0, pad=0
  05D8: dc 00 26 02 00 00 56 00 00 00 00 00  .dc_table value=550 (550), target=L_049B4A, flag=0, pad=0
  05E4: dc 00 29 02 00 00 56 00 00 00 00 00  .dc_table value=553 (553), target=L_049B56, flag=0, pad=0
L_049B0C:
  05F0: af 00 0e 00 00 00 04 0d 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[15]))++
  05FE: 68 00 6c fa ff ff                          JMP            ; goto L_049586
L_049B20:
  0604: af 00 16 00 00 00 01 06 0f 00 00 0e 14 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_3846()
  061A: af 00 1a 00 00 00 01 ea 09 00 00 02 00 14 00 00 0e 14 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2538(l[2])
