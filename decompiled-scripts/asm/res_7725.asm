; G-NOME script resource #7725 (script ordinal 1650)
; script-image virtual address (relative): 0x000AADB0  size: 0xF4 (244 bytes)
; file offset: 0x000C4465   chunk: 7   fileIndex: 0
; instructions: 11  tables: 0  covered: 244/244

  0000: 5b 00 2a 00 00 00 12 00 00 00 02 31 09 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[2353])) goto L_0AADDA (else fallthrough; alternate target L_0AADC2)
L_0AADC2:
  0012: af 00 16 00 00 00 01 9e 20 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8350()
  0028: a2 00                                      RETURN         ; halt / return
L_0AADDA:
  002A: 5b 00 2c 00 00 00 10 00 00 00 02 30 09 00 00 00
        ; IF_EXPR  ; if !(g[2352]) goto L_0AAE06 (else fallthrough; alternate target L_0AADEA)
L_0AADEA:
  003A: af 00 16 00 00 00 01 2c 1e 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7724()
  0050: 68 00 a4 00 00 00                          JMP            ; goto L_0AAEA4
L_0AAE06:
  0056: af 00 2a 00 00 00 04 fe 13 00 00 01 52 00 00 00 01 f9 1e 00 00 01 00 00 00 00 01 01 00 00 00 0d 02 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = ARRAY_GET(7929, 0, 1)
  0080: af 00 1e 00 00 00 04 ff 13 00 00 02 fe 13 00 00 01 01 00 00 00 12 02 2e 09 00 00 16 08 00
        ; EVAL_EXPR  ; eval: l[1] = (l[0] + 1) % g[2350]
  009E: af 00 2a 00 00 00 01 c1 00 00 00 01 f9 1e 00 00 02 ff 13 00 00 01 00 00 00 00 01 01 00 00 00 0d 02 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(7929, l[1], 0, 1)
  00C8: af 00 16 00 00 00 01 4c 1e 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7756()
  00DE: af 00 16 00 00 00 01 34 1e 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7732()
