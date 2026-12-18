; G-NOME script resource #8783 (script ordinal 1900)
; script-image virtual address (relative): 0x000C946C  size: 0x6E (110 bytes)
; file offset: 0x000E2B21   chunk: 8   fileIndex: 0
; instructions: 5  tables: 0  covered: 110/110

  0000: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
  0012: 5b 00 42 00 00 00 16 00 00 00 02 fe 13 00 00 02 8d 01 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[397]) goto L_0C94C0 (else fallthrough; alternate target L_0C9494)
L_0C9494:
  0028: af 00 12 00 00 00 04 8d 01 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[397] = 0
  003A: af 00 1a 00 00 00 01 c9 08 00 00 01 a0 0f 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2249(4000)
L_0C94C0:
  0054: af 00 1a 00 00 00 01 05 00 00 00 02 fe 13 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_5(l[0])
