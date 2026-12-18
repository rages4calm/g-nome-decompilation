; G-NOME script resource #429 (script ordinal 137)
; script-image virtual address (relative): 0x00008B78  size: 0xF6 (246 bytes)
; file offset: 0x0002222D   chunk: 0   fileIndex: 0
; instructions: 12  tables: 0  covered: 246/246

  0000: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
L_008B8A:
  0012: e3 00 e4 00 00 00 16 00 00 00 02 fe 13 00 00 01 1a 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 26) goto L_008C6E (else fallthrough; alternate target L_008BA0)
L_008BA0:
  0028: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
L_008BB2:
  003A: e3 00 a8 00 00 00 16 00 00 00 02 ff 13 00 00 01 1a 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < 26) goto L_008C5A (else fallthrough; alternate target L_008BC8)
L_008BC8:
  0050: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 01 ab 01 00 00 02 fe 13 00 00 02 ff 13 00 00 0d 03 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(427, l[0], l[1])
  007A: 5b 00 54 00 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_008C46 (else fallthrough; alternate target L_008C02)
L_008C02:
  008A: af 00 1a 00 00 00 01 2c 01 00 00 02 00 14 00 00 0d 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: ListDestroy(l[2])
  00A4: af 00 2a 00 00 00 01 c1 00 00 00 01 ab 01 00 00 01 00 00 00 00 02 fe 13 00 00 02 ff 13 00 00 0d 03 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(427, 0, l[0], l[1])
L_008C46:
  00CE: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  00DC: 68 00 5e ff ff ff                          JMP            ; goto L_008BB2
L_008C5A:
  00E2: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  00F0: 68 00 22 ff ff ff                          JMP            ; goto L_008B8A
