; G-NOME script resource #2089 (script ordinal 584)
; script-image virtual address (relative): 0x0002E186  size: 0x37E (894 bytes)
; file offset: 0x0004783B   chunk: 1   fileIndex: 0
; instructions: 30  tables: 1  covered: 894/894
; embedded 0xdc table: 4 x 12 bytes at 0x0002E3EE..0x0002E41E (owner L_02E1E8)

  0000: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
  0012: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 73 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 115)
  0038: af 00 2a 00 00 00 01 16 01 00 00 02 fe 13 00 00 04 01 14 00 00 04 02 14 00 00 04 03 14 00 00 0d 06 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: GetObjectPosition(l[0], &l[3], &l[4], &l[5])
  0062: db 00 16 00 00 00 06 02 00 00 36 02 00 00 04 00 02 00 14 00 00 00
        ; SWITCH_EXPR  ; switch, 4 cases; table @0x2e3ee; default -> L_02E41E
L_02E1FE:
  0078: af 00 3e 00 00 00 04 ff 13 00 00 01 f7 07 00 00 01 03 00 00 00 01 11 0b 00 00 02 01 14 00 00 02 03 14 00 00 01 00 00 00 00 01 00 00 00 00 01 18 00 00 00 0e 06 00 00 00 07 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = script_2039(3, 2833, l[3], l[5], 0, 0, 24)
  00B6: 5b 00 1e 00 00 00 12 00 00 00 02 ff 13 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[1])) goto L_02E25A (else fallthrough; alternate target L_02E24E)
L_02E24E:
  00C8: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_02E25A:
  00D4: af 00 1a 00 00 00 01 12 0b 00 00 02 ff 13 00 00 0e 06 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2834(l[1])
  00EE: 68 00 aa 01 00 00                          JMP            ; goto L_02E41E
L_02E27A:
  00F4: af 00 3e 00 00 00 04 ff 13 00 00 01 f7 07 00 00 01 03 00 00 00 01 37 0e 00 00 02 01 14 00 00 02 03 14 00 00 01 00 00 00 00 01 00 00 00 00 01 18 00 00 00 0e 06 00 00 00 07 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = script_2039(3, 3639, l[3], l[5], 0, 0, 24)
  0132: 5b 00 1e 00 00 00 12 00 00 00 02 ff 13 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[1])) goto L_02E2D6 (else fallthrough; alternate target L_02E2CA)
L_02E2CA:
  0144: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_02E2D6:
  0150: af 00 1a 00 00 00 01 38 0e 00 00 02 ff 13 00 00 0e 06 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_3640(l[1])
  016A: 68 00 2e 01 00 00                          JMP            ; goto L_02E41E
L_02E2F6:
  0170: af 00 3e 00 00 00 04 ff 13 00 00 01 f7 07 00 00 01 03 00 00 00 01 ed 0b 00 00 02 01 14 00 00 02 03 14 00 00 01 00 00 00 00 01 00 00 00 00 01 18 00 00 00 0e 06 00 00 00 07 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = script_2039(3, 3053, l[3], l[5], 0, 0, 24)
  01AE: 5b 00 1e 00 00 00 12 00 00 00 02 ff 13 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[1])) goto L_02E352 (else fallthrough; alternate target L_02E346)
L_02E346:
  01C0: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_02E352:
  01CC: af 00 1a 00 00 00 01 ee 0b 00 00 02 ff 13 00 00 0e 06 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_3054(l[1])
  01E6: 68 00 b2 00 00 00                          JMP            ; goto L_02E41E
L_02E372:
  01EC: af 00 3e 00 00 00 04 ff 13 00 00 01 f7 07 00 00 01 03 00 00 00 01 2a 0d 00 00 02 01 14 00 00 02 03 14 00 00 01 00 00 00 00 01 00 00 00 00 01 18 00 00 00 0e 06 00 00 00 07 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = script_2039(3, 3370, l[3], l[5], 0, 0, 24)
  022A: 5b 00 1e 00 00 00 12 00 00 00 02 ff 13 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[1])) goto L_02E3CE (else fallthrough; alternate target L_02E3C2)
L_02E3C2:
  023C: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_02E3CE:
  0248: af 00 1a 00 00 00 01 2b 0d 00 00 02 ff 13 00 00 0e 06 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_3371(l[1])
  0262: 68 00 36 00 00 00                          JMP            ; goto L_02E41E
; --- embedded switch table: 4 records x 12 bytes ---
  0268: dc 00 00 00 00 00 16 00 00 00 00 00  .dc_table value=0 (0), target=L_02E404, flag=0, pad=0
  0274: dc 00 03 00 00 00 92 00 00 00 00 00  .dc_table value=3 (3), target=L_02E48C, flag=0, pad=0
  0280: dc 00 01 00 00 00 0e 01 00 00 00 00  .dc_table value=1 (1), target=L_02E514, flag=0, pad=0
  028C: dc 00 02 00 00 00 8a 01 00 00 00 00  .dc_table value=2 (2), target=L_02E59C, flag=0, pad=0
L_02E41E:
  0298: 5b 00 da 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_02E4F8 (else fallthrough; alternate target L_02E42E)
L_02E42E:
  02A8: af 00 2e 00 00 00 01 c8 06 00 00 02 ff 13 00 00 01 1a 01 00 00 02 ff 13 00 00 0d 06 00 00 00 01 00 00 00 0e 06 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1736(l[1], GetUpdateScript(l[1]))
  02D6: af 00 38 00 00 00 01 74 01 00 00 02 ff 13 00 00 01 36 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 36 00 00 00 0d 06 00 00 00 02 00 00 00 0d 06 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[1], 54, GetProperty(l[0], 54))
  030E: af 00 32 00 00 00 01 99 01 00 00 02 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 71 00 00 00 0d 06 00 00 00 02 00 00 00 0e 06 00 00 00 02 00 00 00 00
        ; EVAL_EXPR  ; eval: script_409(l[1], GetProperty(l[0], 113))
  0340: af 00 32 00 00 00 01 3a 08 00 00 02 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 28 00 00 00 0d 06 00 00 00 02 00 00 00 0e 06 00 00 00 02 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2106(l[1], GetProperty(l[0], 40))
L_02E4F8:
  0372: a1 00 0c 00 00 00 02 ff 13 00 00 00        RETURN_EXPR    ; return expr: l[1]
