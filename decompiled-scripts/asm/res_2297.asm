; G-NOME script resource #2297 (script ordinal 761)
; script-image virtual address (relative): 0x0003EA26  size: 0x3DE (990 bytes)
; file offset: 0x000580DB   chunk: 2   fileIndex: 0
; instructions: 46  tables: 0  covered: 990/990

  0000: af 00 26 00 00 00 04 02 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 5c 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = GetProperty(l[0], 92)
  0026: af 00 12 00 00 00 04 03 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = 0
  0038: 02 00                                      NOP            ; nop();
  003A: af 00 30 00 00 00 04 04 14 00 00 01 fa 08 00 00 02 fe 13 00 00 01 4f 00 00 00 02 ff 13 00 00 01 56 00 00 00 0e 0a 00 00 00 04 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[6] = script_2298(l[0], 79, l[1], 86)
  006A: 5b 00 2e 00 00 00 16 00 00 00 02 02 14 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(l[4] == 0) goto L_03EABE (else fallthrough; alternate target L_03EAA6)
L_03EAA6:
  0080: af 00 12 00 00 00 04 03 14 00 00 02 04 14 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = l[6]
  0092: 68 00 38 00 00 00                          JMP            ; goto L_03EAF0
L_03EABE:
  0098: 5b 00 32 00 00 00 10 00 00 00 02 04 14 00 00 00
        ; IF_EXPR  ; if !(l[6]) goto L_03EAF0 (else fallthrough; alternate target L_03EACE)
L_03EACE:
  00A8: df 00 04 14 00 00 01 00                    RES_CMD_DF     ; RES_CMD_DF(l[6]);
  00B0: af 00 1a 00 00 00 01 22 00 00 00 02 04 14 00 00 0d 0a 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DELETE_RESOURCE(l[6])
L_03EAF0:
  00CA: af 00 2a 00 00 00 04 06 14 00 00 01 52 00 00 00 02 01 14 00 00 02 ff 13 00 00 01 04 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[8] = ARRAY_GET(l[3], l[1], 4)
  00F4: 5b 00 04 01 00 00 16 00 00 00 02 06 14 00 00 01 e8 03 00 00 1c 00
        ; IF_EXPR  ; if !(l[8] != 1000) goto L_03EC1E (else fallthrough; alternate target L_03EB30)
L_03EB30:
  010A: af 00 3e 00 00 00 04 07 14 00 00 01 44 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 53 00 00 00 0d 0a 00 00 00 02 00 00 00 01 00 00 00 00 0d 0a 00 00 00 02 00 00 00 01 01 00 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[9] = ARRAY_HEADER_FIELD(GetProperty(l[0], 83), 0) - 1
  0148: 5b 00 ae 00 00 00 16 00 00 00 02 06 14 00 00 02 07 14 00 00 18 00
        ; IF_EXPR  ; if !(l[8] <= l[9]) goto L_03EC1C (else fallthrough; alternate target L_03EB84)
L_03EB84:
  015E: 02 00                                      NOP            ; nop();
  0160: af 00 30 00 00 00 04 04 14 00 00 01 fa 08 00 00 02 fe 13 00 00 01 50 00 00 00 02 06 14 00 00 01 57 00 00 00 0e 0a 00 00 00 04 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[6] = script_2298(l[0], 80, l[8], 87)
  0190: 5b 00 2e 00 00 00 16 00 00 00 02 02 14 00 00 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(l[4] == 1) goto L_03EBE4 (else fallthrough; alternate target L_03EBCC)
L_03EBCC:
  01A6: af 00 12 00 00 00 04 03 14 00 00 02 04 14 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = l[6]
  01B8: 68 00 38 00 00 00                          JMP            ; goto L_03EC16
L_03EBE4:
  01BE: 5b 00 32 00 00 00 10 00 00 00 02 04 14 00 00 00
        ; IF_EXPR  ; if !(l[6]) goto L_03EC16 (else fallthrough; alternate target L_03EBF4)
L_03EBF4:
  01CE: df 00 04 14 00 00 01 00                    RES_CMD_DF     ; RES_CMD_DF(l[6]);
  01D6: af 00 1a 00 00 00 01 22 00 00 00 02 04 14 00 00 0d 0a 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DELETE_RESOURCE(l[6])
L_03EC16:
  01F0: 68 00 08 00 00 00                          JMP            ; goto L_03EC1E
L_03EC1C:
  01F6: 02 00                                      NOP            ; nop();
L_03EC1E:
  01F8: af 00 2a 00 00 00 04 05 14 00 00 01 52 00 00 00 02 01 14 00 00 02 ff 13 00 00 01 05 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = ARRAY_GET(l[3], l[1], 5)
  0222: 5b 00 04 01 00 00 16 00 00 00 02 05 14 00 00 01 e8 03 00 00 1c 00
        ; IF_EXPR  ; if !(l[7] != 1000) goto L_03ED4C (else fallthrough; alternate target L_03EC5E)
L_03EC5E:
  0238: af 00 3e 00 00 00 04 07 14 00 00 01 44 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 52 00 00 00 0d 0a 00 00 00 02 00 00 00 01 00 00 00 00 0d 0a 00 00 00 02 00 00 00 01 01 00 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[9] = ARRAY_HEADER_FIELD(GetProperty(l[0], 82), 0) - 1
  0276: 5b 00 ae 00 00 00 16 00 00 00 02 05 14 00 00 02 07 14 00 00 18 00
        ; IF_EXPR  ; if !(l[7] <= l[9]) goto L_03ED4A (else fallthrough; alternate target L_03ECB2)
L_03ECB2:
  028C: 02 00                                      NOP            ; nop();
  028E: af 00 30 00 00 00 04 04 14 00 00 01 fa 08 00 00 02 fe 13 00 00 01 51 00 00 00 02 05 14 00 00 01 58 00 00 00 0e 0a 00 00 00 04 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[6] = script_2298(l[0], 81, l[7], 88)
  02BE: 5b 00 2e 00 00 00 16 00 00 00 02 02 14 00 00 01 02 00 00 00 17 00
        ; IF_EXPR  ; if !(l[4] == 2) goto L_03ED12 (else fallthrough; alternate target L_03ECFA)
L_03ECFA:
  02D4: af 00 12 00 00 00 04 03 14 00 00 02 04 14 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = l[6]
  02E6: 68 00 38 00 00 00                          JMP            ; goto L_03ED44
L_03ED12:
  02EC: 5b 00 32 00 00 00 10 00 00 00 02 04 14 00 00 00
        ; IF_EXPR  ; if !(l[6]) goto L_03ED44 (else fallthrough; alternate target L_03ED22)
L_03ED22:
  02FC: df 00 04 14 00 00 01 00                    RES_CMD_DF     ; RES_CMD_DF(l[6]);
  0304: af 00 1a 00 00 00 01 22 00 00 00 02 04 14 00 00 0d 0a 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DELETE_RESOURCE(l[6])
L_03ED44:
  031E: 68 00 08 00 00 00                          JMP            ; goto L_03ED4C
L_03ED4A:
  0324: 02 00                                      NOP            ; nop();
L_03ED4C:
  0326: 5b 00 b6 00 00 00 10 00 00 00 02 03 14 00 00 00
        ; IF_EXPR  ; if !(l[5]) goto L_03EE02 (else fallthrough; alternate target L_03ED5C)
L_03ED5C:
  0336: 5b 00 5a 00 00 00 2a 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 0a 00 00 00 02 00 00 00 01 64 00 00 00 19 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 0) < 100) goto L_03EDB6 (else fallthrough; alternate target L_03ED86)
L_03ED86:
  0360: af 00 2a 00 00 00 01 0a 01 00 00 02 03 14 00 00 01 4d 00 00 00 0f 01 64 00 00 00 01 c4 06 00 00 0d 0a 00 00 00 04 00 00 00 00
        ; EVAL_EXPR  ; eval: ExplodeModel(l[5], -77, 100, 1732)
  038A: 68 00 30 00 00 00                          JMP            ; goto L_03EDE0
L_03EDB6:
  0390: af 00 2a 00 00 00 01 0a 01 00 00 02 03 14 00 00 01 4d 00 00 00 0f 01 64 00 00 00 01 c3 06 00 00 0d 0a 00 00 00 04 00 00 00 00
        ; EVAL_EXPR  ; eval: ExplodeModel(l[5], -77, 100, 1731)
L_03EDE0:
  03BA: df 00 03 14 00 00 01 00                    RES_CMD_DF     ; RES_CMD_DF(l[5]);
  03C2: af 00 1a 00 00 00 01 22 00 00 00 02 03 14 00 00 0d 0a 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DELETE_RESOURCE(l[5])
L_03EE02:
  03DC: 02 00                                      NOP            ; nop();
