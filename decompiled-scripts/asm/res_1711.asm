; G-NOME script resource #1711 (script ordinal 326)
; script-image virtual address (relative): 0x0001CB52  size: 0xE0 (224 bytes)
; file offset: 0x00036207   chunk: 1   fileIndex: 0
; instructions: 8  tables: 0  covered: 224/224

  0000: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
  0012: 5b 00 2a 00 00 00 1e 00 00 00 02 fe 13 00 00 10 26 0a 00 00 00 02 ff 13 00 00 10 1e 00 00
        ; IF_EXPR  ; if !(!(l[0]) || !(l[1])) goto L_01CB8E (else fallthrough; alternate target L_01CB82)
L_01CB82:
  0030: a1 00 0c 00 00 00 02 00 14 00 00 00        RETURN_EXPR    ; return expr: l[2]
L_01CB8E:
  003C: 5b 00 98 00 00 00 42 00 00 00 02 d6 03 00 00 10 26 2e 00 00 00 02 d6 03 00 00 27 23 00 00 00 01 2d 01 00 00 02 c3 07 00 00 02 fe 13 00 00 0d 03 00 00 00 02 00 00 00 01 01 00 00 00 0f 1c 1d 1e 00 00
        ; IF_EXPR  ; if !(!(g[982]) || g[982] && ListElemPosition(g[1987], l[0]) != -1) goto L_01CC26 (else fallthrough; alternate target L_01CBD0)
L_01CBD0:
  007E: 5b 00 30 00 00 00 10 00 00 00 02 d6 03 00 00 00
        ; IF_EXPR  ; if !(g[982]) goto L_01CC00 (else fallthrough; alternate target L_01CBE0)
L_01CBE0:
  008E: af 00 20 00 00 00 01 b1 06 00 00 02 fe 13 00 00 02 ff 13 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1713(l[0], l[1])
L_01CC00:
  00AE: af 00 26 00 00 00 04 00 14 00 00 01 b0 06 00 00 02 fe 13 00 00 02 ff 13 00 00 0e 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = script_1712(l[0], l[1])
L_01CC26:
  00D4: a1 00 0c 00 00 00 02 00 14 00 00 00        RETURN_EXPR    ; return expr: l[2]
