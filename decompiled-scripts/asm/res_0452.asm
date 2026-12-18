; G-NOME script resource #452 (script ordinal 149)
; script-image virtual address (relative): 0x00009DD4  size: 0x40 (64 bytes)
; file offset: 0x00023489   chunk: 0   fileIndex: 0
; instructions: 2  tables: 0  covered: 64/64

  0000: 5b 00 40 00 00 00 28 00 00 00 02 ff 13 00 00 01 00 00 00 00 1b 27 0f 00 00 00 02 ff 13 00 00 01 05 00 00 00 19 1d 00 00
        ; IF_EXPR  ; if !(l[1] > 0 && l[1] < 5) goto L_009E14 (else fallthrough; alternate target L_009DFC)
L_009DFC:
  0028: af 00 18 00 00 00 04 d1 04 00 00 02 ff 13 00 00 06 02 fe 13 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1233] + l[1]*4) = l[0]
