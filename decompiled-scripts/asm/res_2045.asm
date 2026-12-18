; G-NOME script resource #2045 (script ordinal 540)
; script-image virtual address (relative): 0x0002B786  size: 0x166 (358 bytes)
; file offset: 0x00044E3B   chunk: 1   fileIndex: 0
; instructions: 20  tables: 0  covered: 358/358

  0000: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
  0012: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
  0024: 5b 00 1a 00 00 00 16 00 00 00 02 17 07 00 00 01 96 00 00 00 1a 00
        ; IF_EXPR  ; if !(g[1815] >= 150) goto L_02B7C4 (else fallthrough; alternate target L_02B7C0)
L_02B7C0:
  003A: 02 00                                      NOP            ; nop();
  003C: a2 00                                      RETURN         ; halt / return
L_02B7C4:
  003E: 5b 00 c0 00 00 00 10 00 00 00 02 16 07 00 00 00
        ; IF_EXPR  ; if !(g[1814]) goto L_02B884 (else fallthrough; alternate target L_02B7D4)
L_02B7D4:
  004E: 5b 00 2c 00 00 00 2a 00 00 00 01 2d 01 00 00 02 16 07 00 00 02 fe 13 00 00 0d 03 00 00 00 02 00 00 00 01 01 00 00 00 0f 1c 00
        ; IF_EXPR  ; if !(ListElemPosition(g[1814], l[0]) != -1) goto L_02B800 (else fallthrough; alternate target L_02B7FE)
L_02B7FE:
  0078: a2 00                                      RETURN         ; halt / return
L_02B800:
  007A: e3 00 7e 00 00 00 16 00 00 00 02 ff 13 00 00 01 96 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < 150) goto L_02B87E (else fallthrough; alternate target L_02B816)
L_02B816:
  0090: 5b 00 54 00 00 00 2a 00 00 00 01 2e 01 00 00 02 16 07 00 00 02 ff 13 00 00 0d 03 00 00 00 02 00 00 00 01 00 00 00 00 17 00 00
        ; IF_EXPR  ; if !(ListGetElem(g[1814], l[1]) == 0) goto L_02B86A (else fallthrough; alternate target L_02B840)
L_02B840:
  00BA: af 00 12 00 00 00 04 00 14 00 00 02 ff 13 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = l[1]
  00CC: af 00 12 00 00 00 04 ff 13 00 00 01 96 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 150
  00DE: 68 00 14 00 00 00                          JMP            ; goto L_02B878
L_02B86A:
  00E4: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
L_02B878:
  00F2: 68 00 88 ff ff ff                          JMP            ; goto L_02B800
L_02B87E:
  00F8: 68 00 3c 00 00 00                          JMP            ; goto L_02B8BA
L_02B884:
  00FE: af 00 20 00 00 00 04 16 07 00 00 01 2b 01 00 00 01 96 00 00 00 0d 03 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1814] = ListCreate(150)
  011E: af 00 16 00 00 00 01 fc 07 00 00 0e 03 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2044()
L_02B8BA:
  0134: af 00 24 00 00 00 01 31 01 00 00 02 16 07 00 00 02 00 14 00 00 02 fe 13 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: ListSetElem(g[1814], l[2], l[0])
  0158: af 00 0e 00 00 00 04 17 07 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[1815]))++
