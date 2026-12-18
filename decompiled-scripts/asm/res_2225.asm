; G-NOME script resource #2225 (script ordinal 700)
; script-image virtual address (relative): 0x00035D7A  size: 0xBE (190 bytes)
; file offset: 0x0004F42F   chunk: 2   fileIndex: 0
; instructions: 8  tables: 0  covered: 190/190

  0000: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
  0012: af 00 12 00 00 00 04 02 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = 0
L_035D9E:
  0024: e3 00 9a 00 00 00 16 00 00 00 02 01 14 00 00 01 96 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[3] < 150) goto L_035E38 (else fallthrough; alternate target L_035DB4)
L_035DB4:
  003A: af 00 18 00 00 00 04 02 14 00 00 04 0d 03 00 00 02 01 14 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[4] = *(uint32_t*)(&g[781] + (l[3])*4)
  0052: 5b 00 58 00 00 00 34 00 00 00 02 02 14 00 00 27 22 00 00 00 01 17 01 00 00 02 02 14 00 00 01 7e 00 00 00 0d 05 00 00 00 02 00 00 00 02 fe 13 00 00 17 1d 00
        ; IF_EXPR  ; if !(l[4] && GetProperty(l[4], 126) == l[0]) goto L_035E24 (else fallthrough; alternate target L_035E00)
L_035E00:
  0086: af 00 24 00 00 00 01 b2 08 00 00 02 02 14 00 00 02 ff 13 00 00 02 00 14 00 00 0e 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2226(l[4], l[1], l[2])
L_035E24:
  00AA: af 00 0e 00 00 00 04 01 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[3]))++
  00B8: 68 00 6c ff ff ff                          JMP            ; goto L_035D9E
