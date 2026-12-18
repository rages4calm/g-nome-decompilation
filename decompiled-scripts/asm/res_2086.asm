; G-NOME script resource #2086 (script ordinal 581)
; script-image virtual address (relative): 0x0002DA7A  size: 0x15A (346 bytes)
; file offset: 0x0004712F   chunk: 1   fileIndex: 0
; instructions: 15  tables: 0  covered: 346/346

  0000: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
  0012: 5b 00 ac 00 00 00 1c 00 00 00 02 18 07 00 00 27 09 00 00 00 02 fe 13 00 00 1d 00 00
        ; IF_EXPR  ; if !(g[1816] && l[0]) goto L_02DB38 (else fallthrough; alternate target L_02DAA8)
L_02DAA8:
  002E: e3 00 90 00 00 00 16 00 00 00 02 ff 13 00 00 01 96 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < 150) goto L_02DB38 (else fallthrough; alternate target L_02DABE)
L_02DABE:
  0044: 5b 00 66 00 00 00 2a 00 00 00 01 2e 01 00 00 02 18 07 00 00 02 ff 13 00 00 0d 02 00 00 00 02 00 00 00 02 fe 13 00 00 17 00 00
        ; IF_EXPR  ; if !(ListGetElem(g[1816], l[1]) == l[0]) goto L_02DB24 (else fallthrough; alternate target L_02DAE8)
L_02DAE8:
  006E: af 00 24 00 00 00 01 31 01 00 00 02 18 07 00 00 02 ff 13 00 00 01 00 00 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: ListSetElem(g[1816], l[1], 0)
  0092: af 00 12 00 00 00 04 ff 13 00 00 01 96 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 150
  00A4: 68 00 14 00 00 00                          JMP            ; goto L_02DB32
L_02DB24:
  00AA: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
L_02DB32:
  00B8: 68 00 76 ff ff ff                          JMP            ; goto L_02DAA8
L_02DB38:
  00BE: 5b 00 82 00 00 00 38 00 00 00 02 fe 13 00 00 02 13 07 00 00 17 26 0f 00 00 00 02 fe 13 00 00 02 cf 03 00 00 17 1e 26 0f 00 00 00 02 fe 13 00 00 02 ce 03 00 00 17 1e 00
        ; IF_EXPR  ; if !(l[0] == g[1811] || l[0] == g[975] || l[0] == g[974]) goto L_02DBBA (else fallthrough; alternate target L_02DB70)
L_02DB70:
  00F6: af 00 12 00 00 00 04 13 07 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1811] = 0
  0108: af 00 12 00 00 00 04 cf 03 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[975] = 0
  011A: af 00 12 00 00 00 04 ce 03 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[974] = 0
  012C: af 00 14 00 00 00 04 12 07 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: g[1810] = -1
L_02DBBA:
  0140: af 00 1a 00 00 00 01 fe 07 00 00 02 fe 13 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2046(l[0])
