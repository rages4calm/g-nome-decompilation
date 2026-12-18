; G-NOME script resource #389 (script ordinal 100)
; script-image virtual address (relative): 0x00004EF0  size: 0xB6 (182 bytes)
; file offset: 0x0001E5A5   chunk: 0   fileIndex: 0
; instructions: 7  tables: 0  covered: 182/182

  0000: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
L_004F02:
  0012: e3 00 a4 00 00 00 16 00 00 00 02 00 14 00 00 01 96 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[2] < 150) goto L_004FA6 (else fallthrough; alternate target L_004F18)
L_004F18:
  0028: af 00 26 00 00 00 04 01 14 00 00 01 2e 01 00 00 02 18 07 00 00 02 00 14 00 00 0d 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = ListGetElem(g[1816], l[2])
  004E: 5b 00 54 00 00 00 34 00 00 00 02 01 14 00 00 27 22 00 00 00 01 17 01 00 00 02 01 14 00 00 01 73 00 00 00 0d 04 00 00 00 02 00 00 00 02 fe 13 00 00 17 1d 00
        ; IF_EXPR  ; if !(l[3] && GetProperty(l[3], 115) == l[0]) goto L_004F92 (else fallthrough; alternate target L_004F72)
L_004F72:
  0082: af 00 20 00 00 00 01 3a 08 00 00 02 01 14 00 00 02 ff 13 00 00 0e 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2106(l[3], l[1])
L_004F92:
  00A2: af 00 0e 00 00 00 04 00 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[2]))++
  00B0: 68 00 62 ff ff ff                          JMP            ; goto L_004F02
