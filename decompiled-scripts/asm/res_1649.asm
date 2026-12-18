; G-NOME script resource #1649 (script ordinal 264)
; script-image virtual address (relative): 0x00016A54  size: 0x50 (80 bytes)
; file offset: 0x00030109   chunk: 0   fileIndex: 0
; instructions: 3  tables: 0  covered: 80/80

  0000: af 00 20 00 00 00 01 72 06 00 00 02 fe 13 00 00 02 ff 13 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1650(l[0], l[1])
  0020: 5b 00 30 00 00 00 10 00 00 00 02 d6 03 00 00 00
        ; IF_EXPR  ; if !(g[982]) goto L_016AA4 (else fallthrough; alternate target L_016A84)
L_016A84:
  0030: af 00 20 00 00 00 01 73 06 00 00 02 ff 13 00 00 02 fe 13 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1651(l[1], l[0])
