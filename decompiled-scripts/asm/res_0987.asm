; G-NOME script resource #987 (script ordinal 220)
; script-image virtual address (relative): 0x00010726  size: 0x50 (80 bytes)
; file offset: 0x00029DDB   chunk: 0   fileIndex: 0
; instructions: 3  tables: 0  covered: 80/80

  0000: af 00 20 00 00 00 04 ff 13 00 00 01 d6 03 00 00 02 fe 13 00 00 0e 02 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = script_982(l[0])
  0020: 5b 00 30 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_010776 (else fallthrough; alternate target L_010756)
L_010756:
  0030: af 00 20 00 00 00 01 ce 00 00 00 02 ff 13 00 00 01 08 00 00 00 0d 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[1], 8)
