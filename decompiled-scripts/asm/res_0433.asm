; G-NOME script resource #433 (script ordinal 141)
; script-image virtual address (relative): 0x000092E6  size: 0x166 (358 bytes)
; file offset: 0x0002299B   chunk: 0   fileIndex: 0
; instructions: 16  tables: 0  covered: 358/358

  0000: 5b 00 40 00 00 00 3e 00 00 00 01 af 01 00 00 02 fe 13 00 00 04 ff 13 00 00 04 00 14 00 00 04 01 14 00 00 04 02 14 00 00 01 00 00 00 00 0e 05 00 00 00 06 00 00 00 01 01 00 00 00 0f 17 00
        ; IF_EXPR  ; if !(script_431(l[0], &l[1], &l[2], &l[3], &l[4], 0) == -1) goto L_009326 (else fallthrough; alternate target L_009324)
L_009324:
  003E: a2 00                                      RETURN         ; halt / return
L_009326:
  0040: af 00 12 00 00 00 04 05 14 00 00 02 01 14 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = l[3]
L_009338:
  0052: e3 00 14 01 00 00 16 00 00 00 02 05 14 00 00 02 ff 13 00 00 18 00
        ; IF_EXPR_ALT  ; if !(l[7] <= l[1]) goto L_00944C (else fallthrough; alternate target L_00934E)
L_00934E:
  0068: af 00 12 00 00 00 04 06 14 00 00 02 02 14 00 00 08 00
        ; EVAL_EXPR  ; eval: l[8] = l[4]
L_009360:
  007A: e3 00 d8 00 00 00 16 00 00 00 02 06 14 00 00 02 00 14 00 00 18 00
        ; IF_EXPR_ALT  ; if !(l[8] <= l[2]) goto L_009438 (else fallthrough; alternate target L_009376)
L_009376:
  0090: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 01 ab 01 00 00 02 05 14 00 00 02 06 14 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(427, l[7], l[8])
  00BA: af 00 12 00 00 00 04 07 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[9] = 0
  00CC: 5b 00 72 00 00 00 10 00 00 00 02 03 14 00 00 00
        ; IF_EXPR  ; if !(l[5]) goto L_009424 (else fallthrough; alternate target L_0093C2)
L_0093C2:
  00DC: af 00 26 00 00 00 04 04 14 00 00 01 2d 01 00 00 02 03 14 00 00 02 fe 13 00 00 0d 0a 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[6] = ListElemPosition(l[5], l[0])
  0102: 5b 00 3c 00 00 00 16 00 00 00 02 04 14 00 00 01 00 00 00 00 1a 00
        ; IF_EXPR  ; if !(l[6] >= 0) goto L_009424 (else fallthrough; alternate target L_0093FE)
L_0093FE:
  0118: af 00 26 00 00 00 01 31 01 00 00 02 03 14 00 00 02 04 14 00 00 01 02 00 00 00 0f 0d 0a 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ListSetElem(l[5], l[6], -2)
L_009424:
  013E: af 00 0e 00 00 00 04 06 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[8]))++
  014C: 68 00 2e ff ff ff                          JMP            ; goto L_009360
L_009438:
  0152: af 00 0e 00 00 00 04 05 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[7]))++
  0160: 68 00 f2 fe ff ff                          JMP            ; goto L_009338
