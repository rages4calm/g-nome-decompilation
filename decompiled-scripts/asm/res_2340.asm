; G-NOME script resource #2340 (script ordinal 801)
; script-image virtual address (relative): 0x00042256  size: 0xA8 (168 bytes)
; file offset: 0x0005B90B   chunk: 2   fileIndex: 0
; instructions: 6  tables: 0  covered: 168/168

  0000: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
  0012: af 00 26 00 00 00 04 01 14 00 00 01 1f 09 00 00 02 fe 13 00 00 04 00 14 00 00 0e 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = script_2335(l[0], &l[2])
  0038: 5b 00 64 00 00 00 34 00 00 00 02 01 14 00 00 27 22 00 00 00 01 3d 01 00 00 02 fe 13 00 00 02 01 14 00 00 0d 04 00 00 00 02 00 00 00 01 b8 0b 00 00 19 1d 00
        ; IF_EXPR  ; if !(l[3] && ObjectDistance(l[0], l[3]) < 3000) goto L_0422F2 (else fallthrough; alternate target L_0422C2)
L_0422C2:
  006C: af 00 24 00 00 00 01 26 09 00 00 02 fe 13 00 00 02 01 14 00 00 02 ff 13 00 00 0e 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2342(l[0], l[3], l[1])
  0090: a1 00 0c 00 00 00 01 01 00 00 00 00        RETURN_EXPR    ; return expr: 1
L_0422F2:
  009C: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
