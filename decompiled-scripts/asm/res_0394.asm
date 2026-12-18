; G-NOME script resource #394 (script ordinal 104)
; script-image virtual address (relative): 0x00005556  size: 0x572 (1394 bytes)
; file offset: 0x0001EC0B   chunk: 0   fileIndex: 0
; instructions: 44  tables: 1  covered: 1394/1394
; embedded 0xdc table: 12 x 12 bytes at 0x00005A38..0x00005AC8 (owner L_005702)

  0000: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
  0012: 5b 00 26 00 00 00 22 00 00 00 02 fe 13 00 00 10 26 0f 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 1e 00
        ; IF_EXPR  ; if !(!(l[0]) || l[0] == g[973]) goto L_00558E (else fallthrough; alternate target L_00558A)
L_00558A:
  0034: 02 00                                      NOP            ; nop();
  0036: a2 00                                      RETURN         ; halt / return
L_00558E:
  0038: 5b 00 3a 00 00 00 28 00 00 00 02 ff 13 00 00 01 02 00 00 00 17 26 0f 00 00 00 02 ff 13 00 00 01 01 00 00 00 17 1e 00 00
        ; IF_EXPR  ; if !(l[1] == 2 || l[1] == 1) goto L_0055C8 (else fallthrough; alternate target L_0055B6)
L_0055B6:
  0060: af 00 12 00 00 00 04 ff 13 00 00 02 00 14 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = l[2]
L_0055C8:
  0072: af 00 26 00 00 00 04 02 14 00 00 01 45 01 00 00 02 fe 13 00 00 01 0e 00 00 00 0e 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = script_325(l[0], 14)
  0098: 5b 00 5c 00 00 00 24 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 4e 00 00 00 0d 05 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 78)) goto L_00564A (else fallthrough; alternate target L_005612)
L_005612:
  00BC: af 00 38 00 00 00 04 02 14 00 00 01 45 01 00 00 01 17 01 00 00 02 fe 13 00 00 01 4e 00 00 00 0d 05 00 00 00 02 00 00 00 01 0e 00 00 00 0e 05 00 00 00 02 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = script_325(GetProperty(l[0], 78), 14)
L_00564A:
  00F4: 5b 00 18 00 00 00 16 00 00 00 02 02 14 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(l[4] == 0) goto L_005662 (else fallthrough; alternate target L_005660)
L_005660:
  010A: a2 00                                      RETURN         ; halt / return
L_005662:
  010C: 5b 00 28 00 00 00 16 00 00 00 02 02 14 00 00 01 d1 00 00 00 17 00
        ; IF_EXPR  ; if !(l[4] == 209) goto L_00568A (else fallthrough; alternate target L_005678)
L_005678:
  0122: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
L_00568A:
  0134: 5b 00 28 00 00 00 16 00 00 00 02 02 14 00 00 01 d2 00 00 00 17 00
        ; IF_EXPR  ; if !(l[4] == 210) goto L_0056B2 (else fallthrough; alternate target L_0056A0)
L_0056A0:
  014A: af 00 12 00 00 00 04 01 14 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 1
L_0056B2:
  015C: 5b 00 28 00 00 00 16 00 00 00 02 02 14 00 00 01 d3 00 00 00 17 00
        ; IF_EXPR  ; if !(l[4] == 211) goto L_0056DA (else fallthrough; alternate target L_0056C8)
L_0056C8:
  0172: af 00 12 00 00 00 04 01 14 00 00 01 02 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 2
L_0056DA:
  0184: 5b 00 28 00 00 00 16 00 00 00 02 02 14 00 00 01 d4 00 00 00 17 00
        ; IF_EXPR  ; if !(l[4] == 212) goto L_005702 (else fallthrough; alternate target L_0056F0)
L_0056F0:
  019A: af 00 12 00 00 00 04 01 14 00 00 01 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 3
L_005702:
  01AC: db 00 16 00 00 00 36 03 00 00 2e 03 00 00 0c 00 02 ff 13 00 00 00
        ; SWITCH_EXPR  ; switch, 12 cases; table @0x5a38; default -> L_005A30
L_005718:
  01C2: af 00 42 00 00 00 01 4e 01 00 00 01 52 00 00 00 01 88 01 00 00 02 01 14 00 00 01 01 00 00 00 0d 05 00 00 00 03 00 00 00 01 01 00 00 00 01 00 00 00 00 01 00 00 00 00 0e 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(ARRAY_GET(392, l[3], 1), 1, 0, 0)
  0204: 68 00 6e 03 00 00                          JMP            ; goto L_005AC8
L_005760:
  020A: af 00 42 00 00 00 01 4e 01 00 00 01 52 00 00 00 01 88 01 00 00 02 01 14 00 00 01 02 00 00 00 0d 05 00 00 00 03 00 00 00 01 01 00 00 00 01 00 00 00 00 01 00 00 00 00 0e 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(ARRAY_GET(392, l[3], 2), 1, 0, 0)
  024C: 68 00 26 03 00 00                          JMP            ; goto L_005AC8
L_0057A8:
  0252: af 00 42 00 00 00 01 4e 01 00 00 01 52 00 00 00 01 88 01 00 00 02 01 14 00 00 01 03 00 00 00 0d 05 00 00 00 03 00 00 00 01 01 00 00 00 01 00 00 00 00 01 00 00 00 00 0e 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(ARRAY_GET(392, l[3], 3), 1, 0, 0)
  0294: 68 00 de 02 00 00                          JMP            ; goto L_005AC8
L_0057F0:
  029A: af 00 42 00 00 00 01 4e 01 00 00 01 52 00 00 00 01 88 01 00 00 02 01 14 00 00 01 04 00 00 00 0d 05 00 00 00 03 00 00 00 01 01 00 00 00 01 00 00 00 00 01 00 00 00 00 0e 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(ARRAY_GET(392, l[3], 4), 1, 0, 0)
  02DC: 68 00 96 02 00 00                          JMP            ; goto L_005AC8
L_005838:
  02E2: af 00 42 00 00 00 01 4e 01 00 00 01 52 00 00 00 01 88 01 00 00 02 01 14 00 00 01 05 00 00 00 0d 05 00 00 00 03 00 00 00 01 01 00 00 00 01 00 00 00 00 01 00 00 00 00 0e 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(ARRAY_GET(392, l[3], 5), 1, 0, 0)
  0324: 68 00 4e 02 00 00                          JMP            ; goto L_005AC8
L_005880:
  032A: af 00 42 00 00 00 01 4e 01 00 00 01 52 00 00 00 01 88 01 00 00 02 01 14 00 00 01 06 00 00 00 0d 05 00 00 00 03 00 00 00 01 01 00 00 00 01 00 00 00 00 01 00 00 00 00 0e 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(ARRAY_GET(392, l[3], 6), 1, 0, 0)
  036C: 68 00 06 02 00 00                          JMP            ; goto L_005AC8
L_0058C8:
  0372: af 00 42 00 00 00 01 4e 01 00 00 01 52 00 00 00 01 88 01 00 00 02 01 14 00 00 01 07 00 00 00 0d 05 00 00 00 03 00 00 00 01 01 00 00 00 01 00 00 00 00 01 00 00 00 00 0e 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(ARRAY_GET(392, l[3], 7), 1, 0, 0)
  03B4: 68 00 be 01 00 00                          JMP            ; goto L_005AC8
L_005910:
  03BA: af 00 42 00 00 00 01 4e 01 00 00 01 52 00 00 00 01 88 01 00 00 02 01 14 00 00 01 08 00 00 00 0d 05 00 00 00 03 00 00 00 01 01 00 00 00 01 00 00 00 00 01 00 00 00 00 0e 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(ARRAY_GET(392, l[3], 8), 1, 0, 0)
  03FC: 68 00 76 01 00 00                          JMP            ; goto L_005AC8
L_005958:
  0402: af 00 42 00 00 00 01 4e 01 00 00 01 52 00 00 00 01 88 01 00 00 02 01 14 00 00 01 09 00 00 00 0d 05 00 00 00 03 00 00 00 01 01 00 00 00 01 00 00 00 00 01 00 00 00 00 0e 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(ARRAY_GET(392, l[3], 9), 1, 0, 0)
  0444: 68 00 2e 01 00 00                          JMP            ; goto L_005AC8
L_0059A0:
  044A: af 00 42 00 00 00 01 4e 01 00 00 01 52 00 00 00 01 88 01 00 00 02 01 14 00 00 01 09 00 00 00 0d 05 00 00 00 03 00 00 00 01 01 00 00 00 01 00 00 00 00 01 00 00 00 00 0e 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(ARRAY_GET(392, l[3], 9), 1, 0, 0)
  048C: 68 00 e6 00 00 00                          JMP            ; goto L_005AC8
L_0059E8:
  0492: af 00 42 00 00 00 01 4e 01 00 00 01 52 00 00 00 01 88 01 00 00 02 01 14 00 00 01 0a 00 00 00 0d 05 00 00 00 03 00 00 00 01 01 00 00 00 01 00 00 00 00 01 00 00 00 00 0e 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(ARRAY_GET(392, l[3], 10), 1, 0, 0)
  04D4: 68 00 9e 00 00 00                          JMP            ; goto L_005AC8
L_005A30:
  04DA: 02 00                                      NOP            ; nop();
  04DC: 68 00 96 00 00 00                          JMP            ; goto L_005AC8
; --- embedded switch table: 12 records x 12 bytes ---
  04E2: dc 00 e3 07 00 00 16 00 00 00 00 00  .dc_table value=2019 (2019), target=L_005A4E, flag=0, pad=0
  04EE: dc 00 ed 07 00 00 5e 00 00 00 00 00  .dc_table value=2029 (2029), target=L_005AA2, flag=0, pad=0
  04FA: dc 00 e7 07 00 00 5e 00 00 00 00 00  .dc_table value=2023 (2023), target=L_005AAE, flag=0, pad=0
  0506: dc 00 e0 07 00 00 a6 00 00 00 00 00  .dc_table value=2016 (2016), target=L_005B02, flag=0, pad=0
  0512: dc 00 09 00 00 00 ee 00 00 00 00 00  .dc_table value=9 (9), target=L_005B56, flag=0, pad=0
  051E: dc 00 e2 07 00 00 36 01 00 00 00 00  .dc_table value=2018 (2018), target=L_005BAA, flag=0, pad=0
  052A: dc 00 08 00 00 00 7e 01 00 00 00 00  .dc_table value=8 (8), target=L_005BFE, flag=0, pad=0
  0536: dc 00 07 00 00 00 c6 01 00 00 00 00  .dc_table value=7 (7), target=L_005C52, flag=0, pad=0
  0542: dc 00 e8 07 00 00 0e 02 00 00 00 00  .dc_table value=2024 (2024), target=L_005CA6, flag=0, pad=0
  054E: dc 00 06 00 00 00 56 02 00 00 00 00  .dc_table value=6 (6), target=L_005CFA, flag=0, pad=0
  055A: dc 00 0c 00 00 00 9e 02 00 00 00 00  .dc_table value=12 (12), target=L_005D4E, flag=0, pad=0
  0566: dc 00 0a 00 00 00 e6 02 00 00 00 00  .dc_table value=10 (10), target=L_005DA2, flag=0, pad=0
