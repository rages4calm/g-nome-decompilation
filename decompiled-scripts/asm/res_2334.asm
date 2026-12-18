; G-NOME script resource #2334 (script ordinal 795)
; script-image virtual address (relative): 0x00041592  size: 0x22E (558 bytes)
; file offset: 0x0005AC47   chunk: 2   fileIndex: 0
; instructions: 21  tables: 0  covered: 558/558

  0000: af 00 12 00 00 00 04 fe 13 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 1
L_0415A4:
  0012: e3 00 e4 00 00 00 16 00 00 00 02 fe 13 00 00 01 29 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 41) goto L_041688 (else fallthrough; alternate target L_0415BA)
L_0415BA:
  0028: af 00 12 00 00 00 04 ff 13 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 1
L_0415CC:
  003A: e3 00 a8 00 00 00 16 00 00 00 02 ff 13 00 00 01 29 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < 41) goto L_041674 (else fallthrough; alternate target L_0415E2)
L_0415E2:
  0050: af 00 2a 00 00 00 01 c1 00 00 00 01 0c 09 00 00 01 00 00 00 00 02 fe 13 00 00 02 ff 13 00 00 0d 02 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(2316, 0, l[0], l[1])
  007A: af 00 2a 00 00 00 01 c1 00 00 00 01 0e 09 00 00 01 00 00 00 00 02 fe 13 00 00 02 ff 13 00 00 0d 02 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(2318, 0, l[0], l[1])
  00A4: af 00 2a 00 00 00 01 c1 00 00 00 01 0d 09 00 00 01 00 00 00 00 02 fe 13 00 00 02 ff 13 00 00 0d 02 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(2317, 0, l[0], l[1])
  00CE: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  00DC: 68 00 5e ff ff ff                          JMP            ; goto L_0415CC
L_041674:
  00E2: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  00F0: 68 00 22 ff ff ff                          JMP            ; goto L_0415A4
L_041688:
  00F6: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
L_04169A:
  0108: e3 00 26 01 00 00 16 00 00 00 02 fe 13 00 00 01 29 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 41) goto L_0417C0 (else fallthrough; alternate target L_0416B0)
L_0416B0:
  011E: af 00 2a 00 00 00 01 c1 00 00 00 01 0c 09 00 00 01 01 00 00 00 0f 02 fe 13 00 00 01 00 00 00 00 0d 02 00 00 00 04 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(2316, -1, l[0], 0)
  0148: af 00 2a 00 00 00 01 c1 00 00 00 01 0e 09 00 00 01 01 00 00 00 0f 02 fe 13 00 00 01 00 00 00 00 0d 02 00 00 00 04 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(2318, -1, l[0], 0)
  0172: af 00 2a 00 00 00 01 c1 00 00 00 01 0d 09 00 00 01 01 00 00 00 0f 02 fe 13 00 00 01 00 00 00 00 0d 02 00 00 00 04 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(2317, -1, l[0], 0)
  019C: af 00 2a 00 00 00 01 c1 00 00 00 01 0c 09 00 00 01 01 00 00 00 0f 01 00 00 00 00 02 fe 13 00 00 0d 02 00 00 00 04 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(2316, -1, 0, l[0])
  01C6: af 00 2a 00 00 00 01 c1 00 00 00 01 0e 09 00 00 01 01 00 00 00 0f 01 00 00 00 00 02 fe 13 00 00 0d 02 00 00 00 04 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(2318, -1, 0, l[0])
  01F0: af 00 2a 00 00 00 01 c1 00 00 00 01 0d 09 00 00 01 01 00 00 00 0f 01 00 00 00 00 02 fe 13 00 00 0d 02 00 00 00 04 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(2317, -1, 0, l[0])
  021A: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  0228: 68 00 e0 fe ff ff                          JMP            ; goto L_04169A
