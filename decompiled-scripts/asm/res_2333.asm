; G-NOME script resource #2333 (script ordinal 794)
; script-image virtual address (relative): 0x00041438  size: 0x15A (346 bytes)
; file offset: 0x0005AAED   chunk: 2   fileIndex: 0
; instructions: 14  tables: 0  covered: 346/346

  0000: af 00 12 00 00 00 04 fe 13 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 1
  0012: af 00 12 00 00 00 04 00 14 00 00 02 4c 07 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = g[1868]
L_04145C:
  0024: e3 00 36 01 00 00 16 00 00 00 02 fe 13 00 00 01 29 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 41) goto L_041592 (else fallthrough; alternate target L_041472)
L_041472:
  003A: af 00 12 00 00 00 04 ff 13 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 1
L_041484:
  004C: e3 00 fa 00 00 00 16 00 00 00 02 ff 13 00 00 01 29 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < 41) goto L_04157E (else fallthrough; alternate target L_04149A)
L_04149A:
  0062: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 01 0d 09 00 00 02 fe 13 00 00 02 ff 13 00 00 0d 04 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(2317, l[0], l[1])
  008C: 5b 00 a6 00 00 00 28 00 00 00 02 01 14 00 00 27 15 00 00 00 02 00 14 00 00 02 01 14 00 00 13 01 78 00 00 00 1b 1d 00 00
        ; IF_EXPR  ; if !(l[3] && l[2] - l[3] > 120) goto L_04156A (else fallthrough; alternate target L_0414EC)
L_0414EC:
  00B4: af 00 2a 00 00 00 01 c1 00 00 00 01 0c 09 00 00 01 00 00 00 00 02 fe 13 00 00 02 ff 13 00 00 0d 04 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(2316, 0, l[0], l[1])
  00DE: af 00 2a 00 00 00 01 c1 00 00 00 01 0e 09 00 00 01 00 00 00 00 02 fe 13 00 00 02 ff 13 00 00 0d 04 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(2318, 0, l[0], l[1])
  0108: af 00 2a 00 00 00 01 c1 00 00 00 01 0d 09 00 00 01 00 00 00 00 02 fe 13 00 00 02 ff 13 00 00 0d 04 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(2317, 0, l[0], l[1])
L_04156A:
  0132: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  0140: 68 00 0c ff ff ff                          JMP            ; goto L_041484
L_04157E:
  0146: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  0154: 68 00 d0 fe ff ff                          JMP            ; goto L_04145C
