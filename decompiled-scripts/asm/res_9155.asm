; G-NOME script resource #9155 (script ordinal 2135)
; script-image virtual address (relative): 0x000E3B6A  size: 0xBE (190 bytes)
; file offset: 0x000FD21F   chunk: 9   fileIndex: 0
; instructions: 8  tables: 0  covered: 190/190

  0000: 5b 00 be 00 00 00 16 00 00 00 02 ff 13 00 00 02 01 00 00 00 17 00
        ; IF_EXPR  ; if !(l[1] == g[1]) goto L_0E3C28 (else fallthrough; alternate target L_0E3B80)
L_0E3B80:
  0016: af 00 20 00 00 00 01 c6 08 00 00 01 b8 0b 00 00 01 01 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2246(3000, 1)
  0036: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
L_0E3BB2:
  0048: e3 00 76 00 00 00 16 00 00 00 02 00 14 00 00 01 0a 00 00 00 18 00
        ; IF_EXPR_ALT  ; if !(l[2] <= 10) goto L_0E3C28 (else fallthrough; alternate target L_0E3BC8)
L_0E3BC8:
  005E: af 00 26 00 00 00 01 2a 09 00 00 04 11 01 00 00 02 00 14 00 00 03 01 0f 00 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2346(*(uint32_t*)(&g[273] + (l[2])*4), 15)
  0084: af 00 26 00 00 00 01 2a 09 00 00 04 35 00 00 00 02 00 14 00 00 03 01 0f 00 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2346(*(uint32_t*)(&g[53] + (l[2])*4), 15)
  00AA: af 00 0e 00 00 00 04 00 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[2]))++
  00B8: 68 00 90 ff ff ff                          JMP            ; goto L_0E3BB2
