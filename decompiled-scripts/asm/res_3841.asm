; G-NOME script resource #3841 (script ordinal 1014)
; script-image virtual address (relative): 0x0005DDCE  size: 0xA2 (162 bytes)
; file offset: 0x00077483   chunk: 3   fileIndex: 0
; instructions: 8  tables: 0  covered: 162/162

  0000: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
L_05DDE0:
  0012: e3 00 82 00 00 00 16 00 00 00 02 ff 13 00 00 02 6a 07 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < g[1898]) goto L_05DE62 (else fallthrough; alternate target L_05DDF6)
L_05DDF6:
  0028: 5b 00 58 00 00 00 2e 00 00 00 02 fe 13 00 00 01 52 00 00 00 01 fa 0e 00 00 02 ff 13 00 00 01 02 00 00 00 0d 02 00 00 00 03 00 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == ARRAY_GET(3834, l[1], 2)) goto L_05DE4E (else fallthrough; alternate target L_05DE24)
L_05DE24:
  0056: a1 00 24 00 00 00 01 52 00 00 00 01 fa 0e 00 00 02 ff 13 00 00 01 00 00 00 00 0d 02 00 00 00 03 00 00 00 00
        ; RETURN_EXPR  ; return expr: ARRAY_GET(3834, l[1], 0)
  007A: 68 00 14 00 00 00                          JMP            ; goto L_05DE5C
L_05DE4E:
  0080: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
L_05DE5C:
  008E: 68 00 84 ff ff ff                          JMP            ; goto L_05DDE0
L_05DE62:
  0094: a1 00 0e 00 00 00 01 01 00 00 00 0f 00 00  RETURN_EXPR    ; return expr: -1
