; G-NOME script resource #8318 (script ordinal 1770)
; script-image virtual address (relative): 0x000C13B4  size: 0x11E (286 bytes)
; file offset: 0x000DAA69   chunk: 7   fileIndex: 0
; instructions: 11  tables: 0  covered: 286/286

  0000: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
L_0C13C6:
  0012: e3 00 0c 01 00 00 16 00 00 00 02 00 14 00 00 01 22 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[2] < 34) goto L_0C14D2 (else fallthrough; alternate target L_0C13DC)
L_0C13DC:
  0028: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 01 48 1b 00 00 02 00 14 00 00 01 00 00 00 00 0d 05 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(6984, l[2], 0)
  0052: 5b 00 b8 00 00 00 16 00 00 00 02 01 14 00 00 02 47 08 00 00 17 00
        ; IF_EXPR  ; if !(l[3] == g[2119]) goto L_0C14BE (else fallthrough; alternate target L_0C141C)
L_0C141C:
  0068: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 01 48 1b 00 00 02 00 14 00 00 01 01 00 00 00 0d 05 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(6984, l[2], 1)
  0092: af 00 26 00 00 00 04 02 14 00 00 01 44 00 00 00 02 01 14 00 00 01 00 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_HEADER_FIELD(l[3], 0)
  00B8: 5b 00 40 00 00 00 16 00 00 00 02 fe 13 00 00 02 02 14 00 00 19 00
        ; IF_EXPR  ; if !(l[0] < l[4]) goto L_0C14AC (else fallthrough; alternate target L_0C1482)
L_0C1482:
  00CE: af 00 2a 00 00 00 01 c1 00 00 00 02 01 14 00 00 02 ff 13 00 00 02 fe 13 00 00 01 00 00 00 00 0d 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[3], l[1], l[0], 0)
L_0C14AC:
  00F8: af 00 12 00 00 00 04 00 14 00 00 01 22 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 34
L_0C14BE:
  010A: af 00 0e 00 00 00 04 00 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[2]))++
  0118: 68 00 fa fe ff ff                          JMP            ; goto L_0C13C6
