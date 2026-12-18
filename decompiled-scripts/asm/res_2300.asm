; G-NOME script resource #2300 (script ordinal 764)
; script-image virtual address (relative): 0x0003F0D8  size: 0x3A4 (932 bytes)
; file offset: 0x0005878D   chunk: 2   fileIndex: 0
; instructions: 31  tables: 0  covered: 932/932

  0000: af 00 26 00 00 00 04 08 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 27 00 00 00 0d 0b 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[10] = GetProperty(l[0], 39)
  0026: af 00 26 00 00 00 04 09 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 54 00 00 00 0d 0c 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[11] = GetProperty(l[0], 84)
  004C: af 00 26 00 00 00 04 0a 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 5c 00 00 00 0d 0d 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[12] = GetProperty(l[0], 92)
  0072: af 00 12 00 00 00 04 0d 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[15] = 0
  0084: af 00 12 00 00 00 04 0e 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[16] = 0
  0096: 5b 00 30 00 00 00 24 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 8c 00 00 00 0d 11 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 140)) goto L_03F19E (else fallthrough; alternate target L_03F192)
L_03F192:
  00BA: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_03F19E:
  00C6: 5b 00 d2 02 00 00 10 00 00 00 02 08 14 00 00 00
        ; IF_EXPR  ; if !(l[10]) goto L_03F470 (else fallthrough; alternate target L_03F1AE)
L_03F1AE:
  00D6: af 00 26 00 00 00 04 03 14 00 00 01 4d 01 00 00 02 08 14 00 00 01 00 00 00 00 0d 11 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = QueryClumpList(l[10], 0)
  00FC: 5b 00 46 00 00 00 12 00 00 00 02 03 14 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[5])) goto L_03F21A (else fallthrough; alternate target L_03F1E6)
L_03F1E6:
  010E: a1 00 34 00 00 00 01 f3 08 00 00 02 fe 13 00 00 01 00 00 00 00 02 ff 13 00 00 02 00 14 00 00 02 02 14 00 00 01 00 00 00 00 0e 11 00 00 00 06 00 00 00 00 00
        ; RETURN_EXPR  ; return expr: script_2291(l[0], 0, l[1], l[2], l[4], 0)
L_03F21A:
  0142: 5b 00 28 00 00 00 16 00 00 00 02 0a 14 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(l[12] != 0) goto L_03F242 (else fallthrough; alternate target L_03F230)
L_03F230:
  0158: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
L_03F242:
  016A: af 00 20 00 00 00 04 04 14 00 00 01 30 01 00 00 02 03 14 00 00 0d 11 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = ListLength(l[5])
  018A: af 00 20 00 00 00 04 0b 14 00 00 01 2b 01 00 00 02 04 14 00 00 0d 11 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[13] = ListCreate(l[6])
L_03F282:
  01AA: e3 00 2e 01 00 00 16 00 00 00 02 0d 14 00 00 02 04 14 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[15] < l[6]) goto L_03F3B0 (else fallthrough; alternate target L_03F298)
L_03F298:
  01C0: af 00 26 00 00 00 04 06 14 00 00 01 2e 01 00 00 02 03 14 00 00 02 0d 14 00 00 0d 11 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[8] = ListGetElem(l[5], l[15])
  01E6: 5b 00 40 00 00 00 16 00 00 00 02 0a 14 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(l[12] == 0) goto L_03F2FE (else fallthrough; alternate target L_03F2D4)
L_03F2D4:
  01FC: af 00 2a 00 00 00 04 0c 14 00 00 01 52 00 00 00 02 09 14 00 00 02 06 14 00 00 01 03 00 00 00 0d 11 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[14] = ARRAY_GET(l[11], l[8], 3)
L_03F2FE:
  0226: 5b 00 9e 00 00 00 6c 00 00 00 02 01 14 00 00 01 00 00 00 00 17 26 31 00 00 00 02 01 14 00 00 01 01 00 00 00 17 27 0f 00 00 00 02 0c 14 00 00 01 fe 08 00 00 1c 1d 27 0f 00 00 00 02 0c 14 00 00 01 ff 08 00 00 1c 1d 1e 26 20 00 00 00 02 01 14 00 00 01 02 00 00 00 17 27 0f 00 00 00 02 0c 14 00 00 01 00 09 00 00 17 1d 1e 00 00
        ; IF_EXPR  ; if !(l[3] == 0 || l[3] == 1 && l[14] != 2302 && l[14] != 2303 || l[3] == 2 && l[14] == 2304) goto L_03F39C (else fallthrough; alternate target L_03F36A)
L_03F36A:
  0292: af 00 24 00 00 00 01 31 01 00 00 02 0b 14 00 00 02 0e 14 00 00 02 06 14 00 00 0d 11 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: ListSetElem(l[13], l[16], l[8])
  02B6: af 00 0e 00 00 00 04 0e 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[16]))++
L_03F39C:
  02C4: af 00 0e 00 00 00 04 0d 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[15]))++
  02D2: 68 00 d8 fe ff ff                          JMP            ; goto L_03F282
L_03F3B0:
  02D8: af 00 2c 00 00 00 04 07 14 00 00 01 99 00 00 00 01 01 00 00 00 02 0e 14 00 00 0d 11 00 00 00 02 00 00 00 01 01 00 00 00 13 08 00 00
        ; EVAL_EXPR  ; eval: l[9] = RANDOM_RANGE(1, l[16]) - 1
  0304: af 00 26 00 00 00 04 05 14 00 00 01 2e 01 00 00 02 0b 14 00 00 02 07 14 00 00 0d 11 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[7] = ListGetElem(l[13], l[9])
  032A: af 00 1a 00 00 00 01 2c 01 00 00 02 03 14 00 00 0d 11 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: ListDestroy(l[5])
  0344: af 00 1a 00 00 00 01 2c 01 00 00 02 0b 14 00 00 0d 11 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: ListDestroy(l[13])
  035E: a1 00 34 00 00 00 01 f3 08 00 00 02 fe 13 00 00 02 05 14 00 00 02 ff 13 00 00 02 00 14 00 00 02 02 14 00 00 01 00 00 00 00 0e 11 00 00 00 06 00 00 00 00 00
        ; RETURN_EXPR  ; return expr: script_2291(l[0], l[7], l[1], l[2], l[4], 0)
  0392: 68 00 12 00 00 00                          JMP            ; goto L_03F47C
L_03F470:
  0398: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
