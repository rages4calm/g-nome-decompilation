; G-NOME script resource #432 (script ordinal 140)
; script-image virtual address (relative): 0x00009036  size: 0x2B0 (688 bytes)
; file offset: 0x000226EB   chunk: 0   fileIndex: 0
; instructions: 34  tables: 0  covered: 688/688

  0000: 5b 00 40 00 00 00 3e 00 00 00 01 af 01 00 00 02 fe 13 00 00 04 00 14 00 00 04 01 14 00 00 04 02 14 00 00 04 03 14 00 00 02 ff 13 00 00 0e 06 00 00 00 06 00 00 00 01 01 00 00 00 0f 17 00
        ; IF_EXPR  ; if !(script_431(l[0], &l[2], &l[3], &l[4], &l[5], l[1]) == -1) goto L_009076 (else fallthrough; alternate target L_009074)
L_009074:
  003E: a2 00                                      RETURN         ; halt / return
L_009076:
  0040: af 00 12 00 00 00 04 07 14 00 00 02 02 14 00 00 08 00
        ; EVAL_EXPR  ; eval: l[9] = l[4]
L_009088:
  0052: e3 00 5e 02 00 00 16 00 00 00 02 07 14 00 00 02 00 14 00 00 18 00
        ; IF_EXPR_ALT  ; if !(l[9] <= l[2]) goto L_0092E6 (else fallthrough; alternate target L_00909E)
L_00909E:
  0068: af 00 12 00 00 00 04 08 14 00 00 02 03 14 00 00 08 00
        ; EVAL_EXPR  ; eval: l[10] = l[5]
L_0090B0:
  007A: e3 00 22 02 00 00 16 00 00 00 02 08 14 00 00 02 01 14 00 00 18 00
        ; IF_EXPR_ALT  ; if !(l[10] <= l[3]) goto L_0092D2 (else fallthrough; alternate target L_0090C6)
L_0090C6:
  0090: af 00 2a 00 00 00 04 04 14 00 00 01 52 00 00 00 01 ab 01 00 00 02 07 14 00 00 02 08 14 00 00 0d 0c 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = ARRAY_GET(427, l[9], l[10])
  00BA: af 00 12 00 00 00 04 09 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[11] = 0
  00CC: 5b 00 c4 00 00 00 12 00 00 00 02 04 14 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[6])) goto L_0091C6 (else fallthrough; alternate target L_009114)
L_009114:
  00DE: af 00 20 00 00 00 04 04 14 00 00 01 2b 01 00 00 01 19 00 00 00 0d 0c 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = ListCreate(25)
  00FE: af 00 2a 00 00 00 01 c1 00 00 00 01 ab 01 00 00 02 04 14 00 00 02 07 14 00 00 02 08 14 00 00 0d 0c 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(427, l[6], l[9], l[10])
L_00915E:
  0128: e3 00 50 00 00 00 16 00 00 00 02 09 14 00 00 01 19 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[11] < 25) goto L_0091AE (else fallthrough; alternate target L_009174)
L_009174:
  013E: af 00 26 00 00 00 01 31 01 00 00 02 04 14 00 00 02 09 14 00 00 01 01 00 00 00 0f 0d 0c 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ListSetElem(l[6], l[11], -1)
  0164: af 00 0e 00 00 00 04 09 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[11]))++
  0172: 68 00 b6 ff ff ff                          JMP            ; goto L_00915E
L_0091AE:
  0178: af 00 12 00 00 00 04 05 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = 0
  018A: 68 00 bc 00 00 00                          JMP            ; goto L_00927C
L_0091C6:
  0190: af 00 12 00 00 00 04 05 14 00 00 01 19 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = 25
L_0091D8:
  01A2: e3 00 a4 00 00 00 16 00 00 00 02 09 14 00 00 01 19 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[11] < 25) goto L_00927C (else fallthrough; alternate target L_0091EE)
L_0091EE:
  01B8: af 00 26 00 00 00 04 06 14 00 00 01 2e 01 00 00 02 04 14 00 00 02 09 14 00 00 0d 0c 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[8] = ListGetElem(l[6], l[11])
  01DE: 5b 00 54 00 00 00 2a 00 00 00 02 06 14 00 00 01 01 00 00 00 0f 17 26 10 00 00 00 02 06 14 00 00 01 02 00 00 00 0f 17 1e 00 00
        ; IF_EXPR  ; if !(l[8] == -1 || l[8] == -2) goto L_009268 (else fallthrough; alternate target L_00923E)
L_00923E:
  0208: af 00 12 00 00 00 04 05 14 00 00 02 09 14 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = l[11]
  021A: af 00 12 00 00 00 04 09 14 00 00 01 19 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[11] = 25
  022C: 68 00 14 00 00 00                          JMP            ; goto L_009276
L_009268:
  0232: af 00 0e 00 00 00 04 09 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[11]))++
L_009276:
  0240: 68 00 62 ff ff ff                          JMP            ; goto L_0091D8
L_00927C:
  0246: 5b 00 40 00 00 00 16 00 00 00 02 05 14 00 00 01 19 00 00 00 19 00
        ; IF_EXPR  ; if !(l[7] < 25) goto L_0092BC (else fallthrough; alternate target L_009292)
L_009292:
  025C: af 00 24 00 00 00 01 31 01 00 00 02 04 14 00 00 02 05 14 00 00 02 fe 13 00 00 0d 0c 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: ListSetElem(l[6], l[7], l[0])
  0280: 68 00 08 00 00 00                          JMP            ; goto L_0092BE
L_0092BC:
  0286: 02 00                                      NOP            ; nop();
L_0092BE:
  0288: af 00 0e 00 00 00 04 08 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[10]))++
  0296: 68 00 e4 fd ff ff                          JMP            ; goto L_0090B0
L_0092D2:
  029C: af 00 0e 00 00 00 04 07 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[9]))++
  02AA: 68 00 a8 fd ff ff                          JMP            ; goto L_009088
