; G-NOME script resource #1673 (script ordinal 288)
; script-image virtual address (relative): 0x00018A48  size: 0x66 (102 bytes)
; file offset: 0x000320FD   chunk: 1   fileIndex: 0
; instructions: 3  tables: 0  covered: 102/102

  0000: af 00 20 00 00 00 04 00 14 00 00 01 7c 06 00 00 02 fe 13 00 00 0e 03 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = script_1660(l[0])
  0020: 5b 00 46 00 00 00 16 00 00 00 02 00 14 00 00 01 00 00 00 00 1a 00
        ; IF_EXPR  ; if !(l[2] >= 0) goto L_018AAE (else fallthrough; alternate target L_018A7E)
L_018A7E:
  0036: af 00 30 00 00 00 04 00 14 00 00 01 c1 00 00 00 01 01 05 00 00 02 ff 13 00 00 02 00 14 00 00 01 06 00 00 00 0d 03 00 00 00 04 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_SET(1281, l[1], l[2], 6)
