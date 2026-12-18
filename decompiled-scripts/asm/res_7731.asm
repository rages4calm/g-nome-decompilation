; G-NOME script resource #7731 (script ordinal 1656)
; script-image virtual address (relative): 0x000AB51A  size: 0x1FC (508 bytes)
; file offset: 0x000C4BCF   chunk: 7   fileIndex: 0
; instructions: 21  tables: 0  covered: 508/508

  0000: 5b 00 1e 00 00 00 12 00 00 00 02 2c 09 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[2348])) goto L_0AB538 (else fallthrough; alternate target L_0AB52C)
L_0AB52C:
  0012: a1 00 0c 00 00 00 01 01 00 00 00 00        RETURN_EXPR    ; return expr: 1
L_0AB538:
  001E: 5b 00 2e 00 00 00 16 00 00 00 02 fe 13 00 00 02 29 09 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[2345]) goto L_0AB566 (else fallthrough; alternate target L_0AB54E)
L_0AB54E:
  0034: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
  0046: 68 00 26 00 00 00                          JMP            ; goto L_0AB586
L_0AB566:
  004C: af 00 12 00 00 00 04 01 14 00 00 02 bf 08 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = g[2239]
  005E: af 00 0e 00 00 00 04 bf 08 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[2239]))++
L_0AB586:
  006C: d9 00 6d 1e 00 00 1d 1d 00 00 01 14 00 00 01 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=7789, callback=7453, index_var=l[3], call_on_wrap=1, increment=0);
  007E: c2 00 bd 08 00 00 00 00 00 00 1e 00 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=g[2237], value=0, fmt=dynstr(30), formatted=0);
  0090: d9 00 03 1f 00 00 00 00 00 00 01 14 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=7939, callback=0, index_var=l[3], call_on_wrap=0, increment=0);
  00A2: 5b 00 fe 00 00 00 16 00 00 00 02 01 14 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(l[3] > 0) goto L_0AB6BA (else fallthrough; alternate target L_0AB5D2)
L_0AB5D2:
  00B8: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 01 f9 1e 00 00 02 01 14 00 00 01 00 00 00 00 0d 04 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(7929, l[3], 0)
  00E2: 5b 00 be 00 00 00 16 00 00 00 02 00 14 00 00 02 fe 13 00 00 1c 00
        ; IF_EXPR  ; if !(l[2] != l[0]) goto L_0AB6BA (else fallthrough; alternate target L_0AB612)
L_0AB612:
  00F8: af 00 2a 00 00 00 01 c1 00 00 00 01 f9 1e 00 00 01 01 00 00 00 02 01 14 00 00 01 04 00 00 00 0d 04 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(7929, 1, l[3], 4)
  0122: af 00 2a 00 00 00 01 c1 00 00 00 01 f9 1e 00 00 01 00 00 00 00 02 01 14 00 00 01 01 00 00 00 0d 04 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(7929, 0, l[3], 1)
  014C: af 00 2a 00 00 00 01 c1 00 00 00 01 f9 1e 00 00 01 00 00 00 00 02 01 14 00 00 01 02 00 00 00 0d 04 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(7929, 0, l[3], 2)
  0176: af 00 2a 00 00 00 01 c1 00 00 00 01 f9 1e 00 00 01 00 00 00 00 02 01 14 00 00 01 03 00 00 00 0d 04 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(7929, 0, l[3], 3)
L_0AB6BA:
  01A0: af 00 18 00 00 00 04 13 09 00 00 02 23 09 00 00 06 02 fe 13 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2323] + g[2339]*4) = l[0]
  01B8: af 00 2a 00 00 00 01 c1 00 00 00 01 f9 1e 00 00 02 fe 13 00 00 02 01 14 00 00 01 00 00 00 00 0d 04 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(7929, l[0], l[3], 0)
  01E2: af 00 0e 00 00 00 04 23 09 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[2339]))++
  01F0: a1 00 0c 00 00 00 01 01 00 00 00 00        RETURN_EXPR    ; return expr: 1
