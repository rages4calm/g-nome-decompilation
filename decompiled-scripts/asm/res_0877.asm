; G-NOME script resource #877 (script ordinal 192)
; script-image virtual address (relative): 0x0000E7B4  size: 0x1C0 (448 bytes)
; file offset: 0x00027E69   chunk: 0   fileIndex: 0
; instructions: 15  tables: 0  covered: 448/448

  0000: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
  0012: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 5d 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 93)
  0038: 5b 00 88 01 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_00E974 (else fallthrough; alternate target L_00E7FC)
L_00E7FC:
  0048: e3 00 78 01 00 00 2a 00 00 00 02 ff 13 00 00 01 44 00 00 00 02 00 14 00 00 01 00 00 00 00 0d 04 00 00 00 02 00 00 00 19 00 00
        ; IF_EXPR_ALT  ; if !(l[1] < ARRAY_HEADER_FIELD(l[2], 0)) goto L_00E974 (else fallthrough; alternate target L_00E826)
L_00E826:
  0072: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 02 00 14 00 00 02 ff 13 00 00 01 00 00 00 00 0d 04 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(l[2], l[1], 0)
  009C: 5b 00 68 00 00 00 38 00 00 00 02 01 14 00 00 01 05 00 00 00 17 26 0f 00 00 00 02 01 14 00 00 01 11 00 00 00 17 1e 26 0f 00 00 00 02 01 14 00 00 01 0d 00 00 00 17 1e 00
        ; IF_EXPR  ; if !(l[3] == 5 || l[3] == 17 || l[3] == 13) goto L_00E8B8 (else fallthrough; alternate target L_00E888)
L_00E888:
  00D4: af 00 2a 00 00 00 01 c1 00 00 00 02 00 14 00 00 01 01 00 00 00 02 ff 13 00 00 01 05 00 00 00 0d 04 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[2], 1, l[1], 5)
  00FE: 68 00 ae 00 00 00                          JMP            ; goto L_00E960
L_00E8B8:
  0104: 5b 00 46 00 00 00 16 00 00 00 02 01 14 00 00 01 0b 00 00 00 17 00
        ; IF_EXPR  ; if !(l[3] == 11) goto L_00E8FE (else fallthrough; alternate target L_00E8CE)
L_00E8CE:
  011A: af 00 2a 00 00 00 01 c1 00 00 00 02 00 14 00 00 01 01 00 00 00 02 ff 13 00 00 01 05 00 00 00 0d 04 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[2], 1, l[1], 5)
  0144: 68 00 68 00 00 00                          JMP            ; goto L_00E960
L_00E8FE:
  014A: 5b 00 62 00 00 00 38 00 00 00 02 01 14 00 00 01 06 00 00 00 17 26 0f 00 00 00 02 01 14 00 00 01 12 00 00 00 17 1e 26 0f 00 00 00 02 01 14 00 00 01 0e 00 00 00 17 1e 00
        ; IF_EXPR  ; if !(l[3] == 6 || l[3] == 18 || l[3] == 14) goto L_00E960 (else fallthrough; alternate target L_00E936)
L_00E936:
  0182: af 00 2a 00 00 00 01 c1 00 00 00 02 00 14 00 00 01 01 00 00 00 02 ff 13 00 00 01 05 00 00 00 0d 04 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[2], 1, l[1], 5)
L_00E960:
  01AC: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  01BA: 68 00 8e fe ff ff                          JMP            ; goto L_00E7FC
