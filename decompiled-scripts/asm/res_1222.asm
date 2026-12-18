; G-NOME script resource #1222 (script ordinal 231)
; script-image virtual address (relative): 0x00011D40  size: 0x204 (516 bytes)
; file offset: 0x0002B3F5   chunk: 0   fileIndex: 0
; instructions: 24  tables: 0  covered: 516/516

  0000: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
  0012: 5b 00 38 00 00 00 36 00 00 00 02 fe 13 00 00 10 26 22 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 04 00 00 00 02 00 00 00 01 ea 00 00 00 1a 1e 00 00
        ; IF_EXPR  ; if !(!(l[0]) || GetProperty(l[0], 0) >= 234) goto L_011D8A (else fallthrough; alternate target L_011D88)
L_011D88:
  0048: a2 00                                      RETURN         ; halt / return
L_011D8A:
  004A: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 48 00 00 00 0d 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 72)
  0070: 5b 00 18 00 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_011DC8 (else fallthrough; alternate target L_011DC0)
L_011DC0:
  0080: df 00 00 14 00 00 01 00                    RES_CMD_DF     ; RES_CMD_DF(l[2]);
L_011DC8:
  0088: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 49 00 00 00 0d 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 73)
  00AE: 5b 00 18 00 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_011E06 (else fallthrough; alternate target L_011DFE)
L_011DFE:
  00BE: df 00 00 14 00 00 01 00                    RES_CMD_DF     ; RES_CMD_DF(l[2]);
L_011E06:
  00C6: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 4a 00 00 00 0d 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 74)
  00EC: 5b 00 18 00 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_011E44 (else fallthrough; alternate target L_011E3C)
L_011E3C:
  00FC: df 00 00 14 00 00 01 00                    RES_CMD_DF     ; RES_CMD_DF(l[2]);
L_011E44:
  0104: af 00 26 00 00 00 04 02 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 5d 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = GetProperty(l[0], 93)
  012A: af 00 12 00 00 00 04 03 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = 0
  013C: 5b 00 1a 00 00 00 12 00 00 00 02 02 14 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[4])) goto L_011E96 (else fallthrough; alternate target L_011E8E)
L_011E8E:
  014E: a2 00                                      RETURN         ; halt / return
  0150: 68 00 b4 00 00 00                          JMP            ; goto L_011F44
L_011E96:
  0156: e3 00 ae 00 00 00 2a 00 00 00 02 ff 13 00 00 01 44 00 00 00 02 02 14 00 00 01 00 00 00 00 0d 06 00 00 00 02 00 00 00 19 00 00
        ; IF_EXPR_ALT  ; if !(l[1] < ARRAY_HEADER_FIELD(l[4], 0)) goto L_011F44 (else fallthrough; alternate target L_011EC0)
L_011EC0:
  0180: 5b 00 70 00 00 00 2e 00 00 00 01 52 00 00 00 02 02 14 00 00 02 ff 13 00 00 01 00 00 00 00 0d 06 00 00 00 03 00 00 00 01 19 00 00 00 1c 00
        ; IF_EXPR  ; if !(ARRAY_GET(l[4], l[1], 0) != 25) goto L_011F30 (else fallthrough; alternate target L_011EEE)
L_011EEE:
  01AE: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 02 02 14 00 00 02 ff 13 00 00 01 03 00 00 00 0d 06 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(l[4], l[1], 3)
  01D8: 5b 00 18 00 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_011F30 (else fallthrough; alternate target L_011F28)
L_011F28:
  01E8: df 00 00 14 00 00 01 00                    RES_CMD_DF     ; RES_CMD_DF(l[2]);
L_011F30:
  01F0: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  01FE: 68 00 58 ff ff ff                          JMP            ; goto L_011E96
