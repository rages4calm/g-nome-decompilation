; G-NOME script resource #1670 (script ordinal 285)
; script-image virtual address (relative): 0x0001869E  size: 0x52 (82 bytes)
; file offset: 0x00031D53   chunk: 1   fileIndex: 0
; instructions: 2  tables: 0  covered: 82/82

  0000: 5b 00 52 00 00 00 16 00 00 00 02 ff 13 00 00 01 00 00 00 00 1a 00
        ; IF_EXPR  ; if !(l[1] >= 0) goto L_0186F0 (else fallthrough; alternate target L_0186B4)
L_0186B4:
  0016: af 00 3c 00 00 00 01 c1 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 42 00 00 00 0d 03 00 00 00 02 00 00 00 02 00 14 00 00 02 ff 13 00 00 01 03 00 00 00 0d 03 00 00 00 04 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(GetProperty(l[0], 66), l[2], l[1], 3)
