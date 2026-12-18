; G-NOME script resource #3842 (script ordinal 1015)
; script-image virtual address (relative): 0x0005DE70  size: 0x504 (1284 bytes)
; file offset: 0x00077525   chunk: 3   fileIndex: 0
; instructions: 52  tables: 1  covered: 1284/1284
; embedded 0xdc table: 4 x 12 bytes at 0x0005E338..0x0005E368 (owner L_05DE82)

  0000: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
  0012: db 00 16 00 00 00 b6 04 00 00 e6 04 00 00 04 00 02 ff 13 00 00 00
        ; SWITCH_EXPR  ; switch, 4 cases; table @0x5e338; default -> L_05E368
L_05DE98:
  0028: af 00 1a 00 00 00 01 08 09 00 00 02 fe 13 00 00 0e 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2312(l[0])
  0042: af 00 1a 00 00 00 01 0b 09 00 00 02 fe 13 00 00 0e 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2315(l[0])
  005C: 5b 00 40 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_05DF0C (else fallthrough; alternate target L_05DEE2)
L_05DEE2:
  0072: af 00 2a 00 00 00 01 4e 01 00 00 01 dc 00 00 00 01 01 00 00 00 01 01 00 00 00 01 01 00 00 00 0e 04 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(220, 1, 1, 1)
L_05DF0C:
  009C: 68 00 5c 04 00 00                          JMP            ; goto L_05E368
L_05DF12:
  00A2: af 00 1a 00 00 00 01 87 06 00 00 02 fe 13 00 00 0e 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1671(l[0])
  00BC: 5b 00 40 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_05DF6C (else fallthrough; alternate target L_05DF42)
L_05DF42:
  00D2: af 00 2a 00 00 00 01 4e 01 00 00 01 dd 00 00 00 01 01 00 00 00 01 01 00 00 00 01 01 00 00 00 0e 04 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(221, 1, 1, 1)
L_05DF6C:
  00FC: 68 00 fc 03 00 00                          JMP            ; goto L_05E368
L_05DF72:
  0102: 5b 00 bc 01 00 00 16 00 00 00 02 00 14 00 00 01 32 00 00 00 18 00
        ; IF_EXPR  ; if !(l[2] <= 50) goto L_05E12E (else fallthrough; alternate target L_05DF88)
L_05DF88:
  0118: 5b 00 c8 00 00 00 2a 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 04 00 00 00 02 00 00 00 01 64 00 00 00 19 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 0) < 100) goto L_05E050 (else fallthrough; alternate target L_05DFB2)
L_05DFB2:
  0142: 5b 00 3c 00 00 00 16 00 00 00 02 00 14 00 00 01 0a 00 00 00 18 00
        ; IF_EXPR  ; if !(l[2] <= 10) goto L_05DFEE (else fallthrough; alternate target L_05DFC8)
L_05DFC8:
  0158: af 00 20 00 00 00 01 7b 06 00 00 02 fe 13 00 00 01 20 00 00 00 0e 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1659(l[0], 32)
  0178: 68 00 62 00 00 00                          JMP            ; goto L_05E04A
L_05DFEE:
  017E: 5b 00 3c 00 00 00 16 00 00 00 02 00 14 00 00 01 1e 00 00 00 18 00
        ; IF_EXPR  ; if !(l[2] <= 30) goto L_05E02A (else fallthrough; alternate target L_05E004)
L_05E004:
  0194: af 00 20 00 00 00 01 7b 06 00 00 02 fe 13 00 00 01 19 00 00 00 0e 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1659(l[0], 25)
  01B4: 68 00 26 00 00 00                          JMP            ; goto L_05E04A
L_05E02A:
  01BA: af 00 20 00 00 00 01 7b 06 00 00 02 fe 13 00 00 01 14 00 00 00 0e 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1659(l[0], 20)
L_05E04A:
  01DA: 68 00 9e 00 00 00                          JMP            ; goto L_05E0E8
L_05E050:
  01E0: 5b 00 3c 00 00 00 16 00 00 00 02 00 14 00 00 01 0f 00 00 00 18 00
        ; IF_EXPR  ; if !(l[2] <= 15) goto L_05E08C (else fallthrough; alternate target L_05E066)
L_05E066:
  01F6: af 00 20 00 00 00 01 7b 06 00 00 02 fe 13 00 00 01 20 00 00 00 0e 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1659(l[0], 32)
  0216: 68 00 62 00 00 00                          JMP            ; goto L_05E0E8
L_05E08C:
  021C: 5b 00 3c 00 00 00 16 00 00 00 02 00 14 00 00 01 1e 00 00 00 18 00
        ; IF_EXPR  ; if !(l[2] <= 30) goto L_05E0C8 (else fallthrough; alternate target L_05E0A2)
L_05E0A2:
  0232: af 00 20 00 00 00 01 7b 06 00 00 02 fe 13 00 00 01 19 00 00 00 0e 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1659(l[0], 25)
  0252: 68 00 26 00 00 00                          JMP            ; goto L_05E0E8
L_05E0C8:
  0258: af 00 20 00 00 00 01 7b 06 00 00 02 fe 13 00 00 01 1a 00 00 00 0e 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1659(l[0], 26)
L_05E0E8:
  0278: 5b 00 40 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_05E128 (else fallthrough; alternate target L_05E0FE)
L_05E0FE:
  028E: af 00 2a 00 00 00 01 4e 01 00 00 01 e1 00 00 00 01 01 00 00 00 01 01 00 00 00 01 01 00 00 00 0e 04 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(225, 1, 1, 1)
L_05E128:
  02B8: 68 00 0a 02 00 00                          JMP            ; goto L_05E332
L_05E12E:
  02BE: 5b 00 c4 00 00 00 36 00 00 00 02 00 14 00 00 01 3c 00 00 00 18 27 1d 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 8c 00 00 00 0d 04 00 00 00 02 00 00 00 10 1d 00 00
        ; IF_EXPR  ; if !(l[2] <= 60 && !(GetProperty(l[0], 140))) goto L_05E1F2 (else fallthrough; alternate target L_05E164)
L_05E164:
  02F4: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 75 00 00 00 01 01 00 00 00 0d 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 117, 1)
  0318: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 74 00 00 00 01 e8 03 00 00 0d 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 116, 1000)
  033C: 5b 00 40 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_05E1EC (else fallthrough; alternate target L_05E1C2)
L_05E1C2:
  0352: af 00 2a 00 00 00 01 4e 01 00 00 01 df 00 00 00 01 01 00 00 00 01 01 00 00 00 01 01 00 00 00 0e 04 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(223, 1, 1, 1)
L_05E1EC:
  037C: 68 00 46 01 00 00                          JMP            ; goto L_05E332
L_05E1F2:
  0382: 5b 00 e0 00 00 00 16 00 00 00 02 00 14 00 00 01 46 00 00 00 18 00
        ; IF_EXPR  ; if !(l[2] <= 70) goto L_05E2D2 (else fallthrough; alternate target L_05E208)
L_05E208:
  0398: af 00 1a 00 00 00 01 09 09 00 00 02 fe 13 00 00 0e 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2313(l[0])
  03B2: af 00 1a 00 00 00 01 0a 09 00 00 02 fe 13 00 00 0e 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2314(l[0])
  03CC: 5b 00 60 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_05E29C (else fallthrough; alternate target L_05E252)
L_05E252:
  03E2: af 00 2a 00 00 00 01 4e 01 00 00 01 e0 00 00 00 01 01 00 00 00 01 01 00 00 00 01 01 00 00 00 0e 04 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(224, 1, 1, 1)
  040C: af 00 1a 00 00 00 01 6f 03 00 00 02 fe 13 00 00 0e 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_879(l[0])
  0426: 68 00 36 00 00 00                          JMP            ; goto L_05E2CC
L_05E29C:
  042C: 5b 00 30 00 00 00 16 00 00 00 02 fe 13 00 00 02 13 07 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[1811]) goto L_05E2CC (else fallthrough; alternate target L_05E2B2)
L_05E2B2:
  0442: af 00 1a 00 00 00 01 70 03 00 00 02 cd 03 00 00 0e 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_880(g[973])
L_05E2CC:
  045C: 68 00 66 00 00 00                          JMP            ; goto L_05E332
L_05E2D2:
  0462: af 00 20 00 00 00 01 58 08 00 00 02 fe 13 00 00 01 01 00 00 00 0e 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2136(l[0], 1)
  0482: 5b 00 40 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_05E332 (else fallthrough; alternate target L_05E308)
L_05E308:
  0498: af 00 2a 00 00 00 01 4e 01 00 00 01 de 00 00 00 01 01 00 00 00 01 01 00 00 00 01 01 00 00 00 0e 04 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(222, 1, 1, 1)
L_05E332:
  04C2: 68 00 36 00 00 00                          JMP            ; goto L_05E368
; --- embedded switch table: 4 records x 12 bytes ---
  04C8: dc 00 27 02 00 00 16 00 00 00 00 00  .dc_table value=551 (551), target=L_05E34E, flag=0, pad=0
  04D4: dc 00 28 02 00 00 90 00 00 00 00 00  .dc_table value=552 (552), target=L_05E3D4, flag=0, pad=0
  04E0: dc 00 26 02 00 00 f0 00 00 00 00 00  .dc_table value=550 (550), target=L_05E440, flag=0, pad=0
  04EC: dc 00 29 02 00 00 f0 00 00 00 00 00  .dc_table value=553 (553), target=L_05E44C, flag=0, pad=0
L_05E368:
  04F8: a1 00 0c 00 00 00 02 01 14 00 00 00        RETURN_EXPR    ; return expr: l[3]
