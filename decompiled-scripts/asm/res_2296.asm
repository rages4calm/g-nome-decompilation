; G-NOME script resource #2296 (script ordinal 760)
; script-image virtual address (relative): 0x0003E79C  size: 0x28A (650 bytes)
; file offset: 0x00057E51   chunk: 2   fileIndex: 0
; instructions: 27  tables: 0  covered: 650/650

  0000: af 00 26 00 00 00 04 03 14 00 00 01 17 01 00 00 02 fe 13 00 00 02 ff 13 00 00 0d 06 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = GetProperty(l[0], l[1])
  0026: af 00 12 00 00 00 04 04 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = 0
  0038: 5b 00 44 02 00 00 10 00 00 00 02 03 14 00 00 00
        ; IF_EXPR  ; if !(l[5]) goto L_03EA18 (else fallthrough; alternate target L_03E7E4)
L_03E7E4:
  0048: af 00 20 00 00 00 04 04 14 00 00 01 19 00 00 00 02 03 14 00 00 0d 08 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = COPY_RESOURCE(l[5])
  0068: 02 00                                      NOP            ; nop();
  006A: af 00 26 00 00 00 04 05 14 00 00 01 17 01 00 00 02 fe 13 00 00 02 00 14 00 00 0d 08 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[7] = GetProperty(l[0], l[2])
  0090: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 27 00 00 00 02 04 14 00 00 0d 08 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 39, l[6])
  00B4: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 0a 00 00 00 01 00 00 00 00 0d 08 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 10, 0)
  00D8: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 16 00 00 00 01 00 00 00 00 0d 08 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 22, 0)
  00FC: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 1d 00 00 00 01 00 00 00 00 0d 08 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 29, 0)
  0120: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 1f 00 00 00 01 00 00 00 00 0d 08 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 31, 0)
  0144: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 02 00 14 00 00 02 04 14 00 00 0d 08 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], l[2], l[6])
  0168: 5b 00 88 00 00 00 16 00 00 00 02 02 14 00 00 02 01 14 00 00 17 00
        ; IF_EXPR  ; if !(l[4] == l[3]) goto L_03E98C (else fallthrough; alternate target L_03E91A)
L_03E91A:
  017E: 5b 00 72 00 00 00 10 00 00 00 02 04 14 00 00 00
        ; IF_EXPR  ; if !(l[6]) goto L_03E98C (else fallthrough; alternate target L_03E92A)
L_03E92A:
  018E: 02 00                                      NOP            ; nop();
  0190: af 00 20 00 00 00 01 2a 01 00 00 02 fe 13 00 00 02 04 14 00 00 0d 08 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: LinkModel(l[0], l[6])
  01B0: af 00 20 00 00 00 01 43 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 08 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ObjectSetScene(l[0], 0)
  01D0: af 00 20 00 00 00 01 8c 01 00 00 02 fe 13 00 00 01 01 00 00 00 0d 08 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: UpdatePosOrient(l[0], 1)
L_03E98C:
  01F0: df 00 05 14 00 00 01 00                    RES_CMD_DF     ; RES_CMD_DF(l[7]);
  01F8: af 00 1a 00 00 00 01 22 00 00 00 02 05 14 00 00 0d 08 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DELETE_RESOURCE(l[7])
  0212: af 00 26 00 00 00 04 06 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 83 00 00 00 0d 09 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[8] = GetProperty(l[0], 131)
  0238: 5b 00 3c 00 00 00 22 00 00 00 02 00 14 00 00 01 00 00 00 00 17 27 09 00 00 00 02 06 14 00 00 1d 00 00
        ; IF_EXPR  ; if !(l[2] == 0 && l[8]) goto L_03EA10 (else fallthrough; alternate target L_03E9F6)
L_03E9F6:
  025A: af 00 1a 00 00 00 02 06 14 00 00 02 fe 13 00 00 0e 09 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: CALL_SCRIPT_INDIRECT(l[8], l[0])
L_03EA10:
  0274: 02 00                                      NOP            ; nop();
  0276: 68 00 08 00 00 00                          JMP            ; goto L_03EA1A
L_03EA18:
  027C: 02 00                                      NOP            ; nop();
L_03EA1A:
  027E: a1 00 0c 00 00 00 02 04 14 00 00 00        RETURN_EXPR    ; return expr: l[6]
