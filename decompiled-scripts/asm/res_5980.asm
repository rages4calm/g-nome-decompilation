; G-NOME script resource #5980 (script ordinal 1383)
; script-image virtual address (relative): 0x0007C726  size: 0x10E (270 bytes)
; file offset: 0x00095DDB   chunk: 5   fileIndex: 0
; instructions: 6  tables: 0  covered: 270/270

  0000: af 00 34 00 00 00 04 fe 13 00 00 01 52 00 00 00 02 38 07 00 00 01 13 02 00 00 0d 01 00 00 00 00 00 00 00 01 01 00 00 00 0d 01 00 00 00 03 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = ARRAY_GET(g[1848], NetDPGetLocalID(), 1)
  0034: af 00 34 00 00 00 04 ff 13 00 00 01 52 00 00 00 02 38 07 00 00 01 17 02 00 00 0d 02 00 00 00 00 00 00 00 01 01 00 00 00 0d 02 00 00 00 03 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = ARRAY_GET(g[1848], NetDPGetTarget(), 1)
  0068: 5b 00 72 00 00 00 1c 00 00 00 02 fe 13 00 00 27 09 00 00 00 02 ff 13 00 00 1d 00 00
        ; IF_EXPR  ; if !(l[0] && l[1]) goto L_07C800 (else fallthrough; alternate target L_07C7AA)
L_07C7AA:
  0084: 5b 00 56 00 00 00 32 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 81 00 00 00 0d 02 00 00 00 02 00 00 00 01 25 02 00 00 0d 02 00 00 00 00 00 00 00 18 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 129) <= NetDPGetInstance()) goto L_07C800 (else fallthrough; alternate target L_07C7DC)
L_07C7DC:
  00B6: af 00 24 00 00 00 01 c0 08 00 00 02 fe 13 00 00 02 ff 13 00 00 01 01 00 00 00 0e 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2240(l[0], l[1], 1)
L_07C800:
  00DA: af 00 34 00 00 00 01 14 02 00 00 02 fe 13 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 02 c7 07 00 00 0d 02 00 00 00 06 00 00 00 00 00
        ; EVAL_EXPR  ; eval: NetDPProcessMessage(l[0], 0, 0, 0, 0, g[1991])
