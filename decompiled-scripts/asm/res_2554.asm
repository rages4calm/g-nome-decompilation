; G-NOME script resource #2554 (script ordinal 870)
; script-image virtual address (relative): 0x0004B43E  size: 0x290 (656 bytes)
; file offset: 0x00064AF3   chunk: 3   fileIndex: 0
; instructions: 31  tables: 0  covered: 656/656

  0000: 5b 00 16 00 00 00 12 00 00 00 02 40 07 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[1856])) goto L_04B454 (else fallthrough; alternate target L_04B450)
L_04B450:
  0012: 02 00                                      NOP            ; nop();
  0014: a2 00                                      RETURN         ; halt / return
L_04B454:
  0016: af 00 26 00 00 00 04 fe 13 00 00 01 44 00 00 00 02 40 07 00 00 01 00 00 00 00 0d 01 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = ARRAY_HEADER_FIELD(g[1856], 0)
  003C: af 00 26 00 00 00 04 ff 13 00 00 01 44 00 00 00 01 f1 09 00 00 01 00 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = ARRAY_HEADER_FIELD(2545, 0)
  0062: af 00 26 00 00 00 04 00 14 00 00 01 44 00 00 00 01 f2 09 00 00 01 00 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_HEADER_FIELD(2546, 0)
  0088: af 00 12 00 00 00 04 04 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = 0
  009A: af 00 12 00 00 00 04 05 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = 0
  00AC: af 00 12 00 00 00 04 06 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[8] = 0
  00BE: 5b 00 1e 00 00 00 1c 00 00 00 02 fe 13 00 00 02 ff 13 00 00 02 00 14 00 00 12 1b 00
        ; IF_EXPR  ; if !(l[0] > l[1] + l[2]) goto L_04B51A (else fallthrough; alternate target L_04B518)
L_04B518:
  00DA: a2 00                                      RETURN         ; halt / return
L_04B51A:
  00DC: e3 00 34 01 00 00 16 00 00 00 02 04 14 00 00 02 fe 13 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[6] < l[0]) goto L_04B64E (else fallthrough; alternate target L_04B530)
L_04B530:
  00F2: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 02 40 07 00 00 02 04 14 00 00 01 01 00 00 00 0d 09 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(g[1856], l[6], 1)
  011C: 5b 00 7e 00 00 00 16 00 00 00 02 01 14 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(l[3] == 0) goto L_04B5D8 (else fallthrough; alternate target L_04B570)
L_04B570:
  0132: af 00 30 00 00 00 04 03 14 00 00 01 fb 09 00 00 01 f2 09 00 00 02 04 14 00 00 02 05 14 00 00 02 00 14 00 00 0e 09 00 00 00 04 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = script_2555(2546, l[6], l[7], l[2])
  0162: 5b 00 1e 00 00 00 16 00 00 00 02 03 14 00 00 01 00 00 00 00 19 00
        ; IF_EXPR  ; if !(l[5] < 0) goto L_04B5BE (else fallthrough; alternate target L_04B5B6)
L_04B5B6:
  0178: a2 00                                      RETURN         ; halt / return
  017A: 68 00 1a 00 00 00                          JMP            ; goto L_04B5D2
L_04B5BE:
  0180: af 00 14 00 00 00 04 05 14 00 00 28 02 03 14 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[7] = &l[7] + l[5]
L_04B5D2:
  0194: 68 00 68 00 00 00                          JMP            ; goto L_04B63A
L_04B5D8:
  019A: af 00 30 00 00 00 04 03 14 00 00 01 fb 09 00 00 01 f1 09 00 00 02 04 14 00 00 02 06 14 00 00 02 ff 13 00 00 0e 09 00 00 00 04 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = script_2555(2545, l[6], l[8], l[1])
  01CA: 5b 00 1e 00 00 00 16 00 00 00 02 03 14 00 00 01 00 00 00 00 19 00
        ; IF_EXPR  ; if !(l[5] < 0) goto L_04B626 (else fallthrough; alternate target L_04B61E)
L_04B61E:
  01E0: a2 00                                      RETURN         ; halt / return
  01E2: 68 00 1a 00 00 00                          JMP            ; goto L_04B63A
L_04B626:
  01E8: af 00 14 00 00 00 04 06 14 00 00 28 02 03 14 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[8] = &l[8] + l[5]
L_04B63A:
  01FC: af 00 0e 00 00 00 04 04 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[6]))++
  020A: 68 00 d2 fe ff ff                          JMP            ; goto L_04B51A
L_04B64E:
  0210: 5b 00 40 00 00 00 16 00 00 00 02 05 14 00 00 02 00 14 00 00 19 00
        ; IF_EXPR  ; if !(l[7] < l[2]) goto L_04B68E (else fallthrough; alternate target L_04B664)
L_04B664:
  0226: af 00 2a 00 00 00 01 c1 00 00 00 01 f2 09 00 00 01 01 00 00 00 0f 02 05 14 00 00 01 00 00 00 00 0d 09 00 00 00 04 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(2546, -1, l[7], 0)
L_04B68E:
  0250: 5b 00 40 00 00 00 16 00 00 00 02 06 14 00 00 02 ff 13 00 00 19 00
        ; IF_EXPR  ; if !(l[8] < l[1]) goto L_04B6CE (else fallthrough; alternate target L_04B6A4)
L_04B6A4:
  0266: af 00 2a 00 00 00 01 c1 00 00 00 01 f1 09 00 00 01 01 00 00 00 0f 02 06 14 00 00 01 00 00 00 00 0d 09 00 00 00 04 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(2545, -1, l[8], 0)
