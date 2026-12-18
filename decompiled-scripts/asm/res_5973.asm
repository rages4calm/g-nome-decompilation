; G-NOME script resource #5973 (script ordinal 1376)
; script-image virtual address (relative): 0x0007BC4C  size: 0x150 (336 bytes)
; file offset: 0x00095301   chunk: 5   fileIndex: 0
; instructions: 8  tables: 0  covered: 336/336

  0000: af 00 34 00 00 00 04 fe 13 00 00 01 52 00 00 00 02 38 07 00 00 01 13 02 00 00 0d 01 00 00 00 00 00 00 00 01 01 00 00 00 0d 01 00 00 00 03 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = ARRAY_GET(g[1848], NetDPGetLocalID(), 1)
  0034: 5b 00 1c 01 00 00 3e 00 00 00 02 fe 13 00 00 27 2b 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 81 00 00 00 0d 01 00 00 00 02 00 00 00 01 17 02 00 00 0d 01 00 00 00 00 00 00 00 18 1d 00 00
        ; IF_EXPR  ; if !(l[0] && GetProperty(l[0], 129) <= NetDPGetTarget()) goto L_07BD9C (else fallthrough; alternate target L_07BCBE)
L_07BCBE:
  0072: af 00 1c 00 00 00 04 ff 13 00 00 01 18 02 00 00 0d 02 00 00 00 00 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = NetDPGetTag()
  008E: af 00 1c 00 00 00 04 00 14 00 00 01 1a 02 00 00 0d 03 00 00 00 00 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = NetDPGetHealth()
  00AA: af 00 1c 00 00 00 04 01 14 00 00 01 19 02 00 00 0d 04 00 00 00 00 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = NetDPGetArmor()
  00C6: af 00 1c 00 00 00 04 02 14 00 00 01 1b 02 00 00 0d 05 00 00 00 00 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = NetDPGetParent()
  00E2: af 00 3a 00 00 00 04 03 14 00 00 01 f3 08 00 00 02 fe 13 00 00 02 ff 13 00 00 02 00 14 00 00 02 01 14 00 00 02 02 14 00 00 01 01 00 00 00 0e 06 00 00 00 06 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = script_2291(l[0], l[1], l[2], l[3], l[4], 1)
  011C: af 00 34 00 00 00 01 14 02 00 00 02 fe 13 00 00 02 03 14 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 02 c7 07 00 00 0d 06 00 00 00 06 00 00 00 00 00
        ; EVAL_EXPR  ; eval: NetDPProcessMessage(l[0], l[5], 0, 0, 0, g[1991])
